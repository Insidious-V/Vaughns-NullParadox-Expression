# Vaughn’s NullParadox Expression (VNE) Kernel
**Author:** Justin William Vaughn (Independent Researcher)  
**Release Version:** 1.0.0-Stable (August 2026)  
**License:** MIT Open Source License

## Overview
VNE is a high-performance, 4-state computational framework designed to simulate universal physics, biology, and cognitive neural networking natively in time. Traditional computing architectures crash or experience severe floating-point rounding errors when processing infinite density metrics (such as a black hole center). This architecture bypasses standard limitations by evaluating data through an un-crashable 2-bit state primitive ring.

### The 4-State Register Layout
- `STATE_CAUSE`  (0x00 / 0b00) : The Interactive Null (Superposition / Input Prompt)
- `STATE_EFFECT` (0x01 / 0b01) : The Present Manifestation (Inference Collapse / Observable)
- `STATE_FUTURE` (0x02 / 0b10) : The Signed-Zero Future Vector (Predictive Intent Momentum)
- `STATE_PAST`   (0x03 / 0b11) : The Historical Memory Cache (Stored Context / Mass Residue)

## Optimized Bitwise Hardware Macros
To maximize performance on standard classical CPUs (x86_64 / ARM64), matrix transformations are flattened into single-cycle hardware primitives:

```cpp
#define VAUGHN_AND(A, B) ((A) < (B) ? (A) : (B))     // Min Activation Operator
#define VAUGHN_OR(A, B)  ((A) > (B) ? (A) : (B))     // Max Entropy Tracker
#define VAUGHN_NOT(A)    ((4 - (A)) & 0x03)          // Symmetry Reflection Mirror
#define VAUGHN_XOR(A, B) (((A) + (B)) & 0x03)         // Coupled Phase Entanglement
#define CHRONOS(S)       ((((S) << 1) | ((S) >> 1)) & 0x03) // Single-Cycle Clock Rotation
```

## Compilation & Installation
The core kernel requires a standard C++17 compliant compiler or higher.

```bash
g++ -O3 -std=c++17 vaughn_kernel.cpp -o vaughn_engine
./vaughn_engine
```

## Licensing & Contribution
This software is the foundational public asset of the **Vaughn NullParadox Expression**. It is distributed under the highly permissive MIT License. Commercial applications utilize the patent-pending hardware interfaces defined in accompanying registry claims.
