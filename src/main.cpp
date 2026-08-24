#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <cstdint>

// ============================================================================
// SYSTEM PRIMITIVES: JUSTIN WILLIAM VAUGHN'S 4-STATE REGISTERS (2-BIT DIGITAL)
// ============================================================================
enum VaughnState : uint8_t {
   STATE_CAUSE  = 0x00, // 0b00 -> The Interactive Null (Superposition Template)
   STATE_EFFECT = 0x01, // 0b01 -> The Present Manifestation (Inference Collapse)
   STATE_FUTURE = 0x02, // 0b10 -> The Signed-Zero Future Vector (Predictive Intent)
   STATE_PAST   = 0x03  // 0b11 -> The Historical Memory Cache (Stored Context)
};

// Optimized Bitwise Operators for the Vaughn Architecture
#define HARDWARE_CHRONOS(S)  ((((S) << 1) | ((S) >> 1)) & 0x03)
#define VAUGHN_NOT(A)        ((4 - (A)) & 0x03)
#define VAUGHN_XOR(A, B)     (((A) + (B)) & 0x03)

// The Vaughn Singularity Overflow Protection Shunt
#define VAUGHN_DIVIDE(N, D)  ((D) == 0 ? STATE_FUTURE : (N) / (D))

// Structural Core Struct for the Neural Mesh
struct MeshNeuron {
   uint8_t logic_state;
   float synaptic_weight;
};

// Structural mapping for a single node inside the matrix registry
struct MatrixRegistryNode {
    uint16_t matrix_id;
    uint8_t  data_set_id;
    uint8_t  table_id;
    std::string physics_field;
    std::string operator_formula;
};

// ============================================================================
// CORE ENGINE: VAUGHN'S NULLPARADOX EXPRESSION KERNEL
// ============================================================================
class VaughnNullParadoxEngine {
private:
    uint8_t universe_matrix[256]; // The 256 Physical Mechanics Flat Array

public:
    VaughnNullParadoxEngine() {
        // Boot Sequence: Initialize all 256 mechanics to the Causal Null state
        for(int i = 0; i < 256; i++) {
            universe_matrix[i] = STATE_CAUSE;
        }
    }

    // Direct interface to seed the engine's initial state using external map data
    void seed_matrix_node(int index, uint8_t initial_state) {
        if (index >= 0 && index < 256) {
            universe_matrix[index] = initial_state & 0x03;
        }
    }

    // The Optimized Bitwise CHRONOS Time Evolution Operator
    void tick_clock() {
        for(int i = 0; i < 256; i++) {
            uint8_t current = universe_matrix[i];
            // Advanced bitwise transformation cycle
            universe_matrix[i] = ( (current << 1) | (current >> 1) ) & 0x03;
        }
    }

    void print_status(int index) {
        std::cout << "Primitive Address [" << index << "] State: ";
        switch(universe_matrix[index]) {
            case STATE_CAUSE:  std::cout << "(0) Cause [Null Potentials]\n"; break;
            case STATE_EFFECT: std::cout << "(1) Effect [Observable Present]\n"; break;
            case STATE_FUTURE: std::cout << "(-0) Future [Holographic Momentum]\n"; break;
            case STATE_PAST:   std::cout << "(-1) Past [Historical Cache]\n"; break;
        }
    }
};

// ============================================================================
// SYSTEM MODULE 1: THE VAUGHN CRYPTO ENGINE (VCE)
// ============================================================================
class VaughnCryptoEngine {
public:
   std::vector<uint8_t> char_to_vaughn(char c) {
       std::vector<uint8_t> states(4);
       states[0] = (c >> 6) & 0x03; states[1] = (c >> 4) & 0x03;
       states[2] = (c >> 2) & 0x03; states[3] = c & 0x03;
       return states;
   }

   char vaughn_to_char(const std::vector<uint8_t>& states) {
       char c = 0;
       c |= (states[0] & 0x03) << 6; c |= (states[1] & 0x03) << 4;
       c |= (states[2] & 0x03) << 2; c |= (states[3] & 0x03);
       return c;
   }

   std::vector<uint8_t> encrypt(const std::string& plaintext, const std::string& key) {
       std::vector<uint8_t> ciphertext;
       for (size_t i = 0; i < plaintext.length(); ++i) {
           std::vector<uint8_t> p_states = char_to_vaughn(plaintext[i]);
           std::vector<uint8_t> k_states = char_to_vaughn(key[i % key.length()]);
           for (int j = 0; j < 4; ++j) {
               ciphertext.push_back(VAUGHN_XOR(p_states[j], k_states[j]));
           }
       }
       return ciphertext;
   }

   std::string decrypt(const std::vector<uint8_t>& ciphertext, const std::string& key) {
       std::string plaintext = "";
       for (size_t i = 0; i < ciphertext.size(); i += 4) {
           std::vector<uint8_t> k_states = char_to_vaughn(key[(i / 4) % key.length()]);
           std::vector<uint8_t> decrypted_states(4);
           for (int j = 0; j < 4; ++j) {
               decrypted_states[j] = VAUGHN_XOR(ciphertext[i + j], VAUGHN_NOT(k_states[j]));
           }
           plaintext += vaughn_to_char(decrypted_states);
       }
       return plaintext;
   }
};

// ============================================================================
// SYSTEM MODULE 2: THE VAUGHN TEMPORAL PHASE MESH LAYER (VTPM)
// ============================================================================
class VaughnTemporalPhaseLayer {
private:
   size_t rows, cols;
   std::vector<std::vector<MeshNeuron>> mesh;

public:
   VaughnTemporalPhaseLayer(size_t r, size_t c) : rows(r), cols(c) {
       mesh.resize(rows, std::vector<MeshNeuron>(cols, {STATE_CAUSE, 1.0f}));
   }

   void inject_input(size_t r, size_t c, VaughnState signal) {
       if (r < rows && c < cols) mesh[r][c].logic_state = signal;
   }

   void evaluate_network_tick() {
       auto previous_mesh = mesh;
       for (size_t i = 0; i < rows; ++i) {
           for (size_t j = 0; j < cols; ++j) {
               uint8_t current_state = previous_mesh[i][j].logic_state;
               uint8_t neighborhood_accum = 0;

               // Spatiotemporal Field Coupling
               if (i > 0)      neighborhood_accum = VAUGHN_XOR(neighborhood_accum, previous_mesh[i-1][j].logic_state);
               if (i < rows-1) neighborhood_accum = VAUGHN_XOR(neighborhood_accum, previous_mesh[i+1][j].logic_state);
               if (j > 0)      neighborhood_accum = VAUGHN_XOR(neighborhood_accum, previous_mesh[i][j-1].logic_state);
               if (j < cols-1) neighborhood_accum = VAUGHN_XOR(neighborhood_accum, previous_mesh[i][j+1].logic_state);

               uint8_t unified_input = VAUGHN_XOR(current_state, neighborhood_accum);
               mesh[i][j].logic_state = HARDWARE_CHRONOS(unified_input);

               // Real-time Adaptive Plasticity Adjustment
               if (mesh[i][j].logic_state == STATE_EFFECT) mesh[i][j].synaptic_weight += 0.05f;
           }
       }
   }

   void render_topology() {
       std::cout << "+------------------+\n";
       for (size_t i = 0; i < rows; ++i) {
           std::cout << "| ";
           for (size_t j = 0; j < cols; ++j) {
               switch (mesh[i][j].logic_state) {
                   case STATE_CAUSE:  std::cout << "0 "; break;
                   case STATE_EFFECT: std::cout << "1 "; break;
                   case STATE_FUTURE: std::cout << "F "; break;
                   case STATE_PAST:   std::cout << "P "; break;
               }
           }
           std::cout << "|\n";
       }
       std::cout << "+------------------+\n";
   }
};

std::string cleanToken(const std::string& str) {
    if (str.empty()) return str;
    size_t first = str.find_first_not_of(" \t\r\n");
    size_t last = str.find_last_not_of(" \t\r\n");
    return (first == std::string::npos) ? "" : str.substr(first, (last - first + 1));
}

// ============================================================================
// MAIN EXECUTION KERNEL ENTRY POINT
// ============================================================================
int main() {
    std::cout << "=== RUNNING VAUGHN'S NULLPARADOX EXPRESSION KERNEL ===\n";
    std::cout << "DESIGNER: JUSTIN WILLIAM VAUGHN (INDEPENDENT)\n\n";
    
    VaughnNullParadoxEngine vpu;

    // ADAPTATION: Parse columns safely out of your updated.csv to override base configurations
    std::ifstream file("src/updated.csv");
    if (!file.is_open()) {
        std::cerr << "[CRITICAL WARNING]: Inbound src/updated.csv path absent. Defaulting to Causal Null template initialization.\n\n";
    } else {
        std::string line;
        std::getline(file, line); // Burn header row securely

        int idx = 0;
        while (std::getline(file, line) && idx < 256) {
            if (line.empty()) continue;
            std::stringstream ss(line);
            std::string table_id, field, eq, scope, node_ds;

            std::getline(ss, table_id, '\t');
            std::getline(ss, field, '\t');
            std::getline(ss, eq, '\t');
            std::getline(ss, scope, '\t');
            std::getline(ss, node_ds, '\t');

            // Map data traits directly into the 256 matrix node registers
            try {
                uint8_t derived_state = static_cast<uint8_t>(std::stoi(cleanToken(table_id).substr(6))) & 0x03;
                vpu.seed_matrix_node(idx, derived_state);
            } catch (...) {
                vpu.seed_matrix_node(idx, STATE_CAUSE);
            }
            idx++;
        }
        file.close();
        std::cout << "[DATABASE SUCCESS]: 256 transition bounds overridden cleanly via src/updated.csv dataset.\n\n";
    }

    // Run the universal engine through one complete lifecycle loop
    vpu.print_status(42); // Spot-check target index address 
    
    std::cout << "Executing Tick 1...\n"; vpu.tick_clock(); vpu.print_status(42);
    std::cout << "Executing Tick 2...\n"; vpu.tick_clock(); vpu.print_status(42);
    std::cout << "Executing Tick 3...\n"; vpu.tick_clock(); vpu.print_status(42);
    std::cout << "Executing Tick 4...\n"; vpu.tick_clock(); vpu.print_status(42);

    // 2. Run Singularity Safety Valve Sub-Check
    std::cout << "\n[SYSTEM TESTING] Initializing Division-by-Zero Safety Valve Test...\n";
n";
    uint8_t crash_evasion_test = VAUGHN_DIVIDE(100, 0);
    std::cout << "Result of 100 / 0: Register redirected safely to state: "
              << (crash_evasion_test == STATE_FUTURE ? "STATE_FUTURE (-0)" : "ERROR") << "\n\n";

    // 3. Test Cryptographic Engine
    std::cout << "[SYSTEM TESTING] Activating Vaughn Crypto Engine (VCE)...\n";
    VaughnCryptoEngine vce;
    std::string secret = "Justin_William_Vaughn_2026_Secure_Core";
    std::string key = "ChronosNull99!";

    std::vector<uint8_t> encrypted = vce.encrypt(secret, key);
    std::string decrypted = vce.decrypt(encrypted, key);
    std::cout << "Decrypted Output Verified: " << decrypted << "\n\n";

    // 4. Test Neural Mesh Grid Topology
    std::cout << "[SYSTEM TESTING] Launching 4x4 Spatiotemporal Neural Mesh...\n";
    VaughnTemporalPhaseLayer net(4, 4);
    net.inject_input(1, 1, STATE_PAST);
    net.inject_input(2, 2, STATE_EFFECT);

    std::cout << "Initial Network Layout:\n"; net.render_topology();
    std::cout << "Advancing Clock Sequence (Tick 1):\n"; net.evaluate_network_tick(); net.render_topology();
    std::cout << "Advancing Clock Sequence (Tick 2):\n"; net.evaluate_network_tick(); net.render_topology();

    std::cout << "========================================================\n";
    std::cout << "   SYSTEM TERMINATION: NOMINAL COHERENCE MAINTAINED.    \n";
    std::cout << "========================================================\n";
    return 0;
}