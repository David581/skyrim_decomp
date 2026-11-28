# 0x155d270 BSShadowParabolicLight::RenderCascade

<!-- tags: method/diagnostic, construct/vector, wall/register-schedule -->

- Function: 0x155d270 BSShadowParabolicLight::RenderCascade
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 1228/1348 size, 797/1348 aligned
- Attempts: 5

## What differed

The draft follows the target step by step: release the queued scene objects and clear their count, count the cascade, default the render target, take the lowest free shadow-map slot from the global bit mask, clear colours, bind the depth target when the descriptor asks for it, render the camera view with bit ten of the flags set, then build the light matrix. The matrix part is what costs bytes: the target loads two 4x4 constant matrices into vector registers (seven rows, the eighth spilled), keeps one as a stack copy, builds a bias matrix with scalar immediate stores in row order when the frustum is orthographic and the virtual at slot 7 says no, replaces the last row of the first matrix by the negated dot products of the camera position with the three rotation columns (direction, up, right in lane order), multiplies with the by-value four-row calling form (rows in the first four vector registers, the second matrix by pointer) and stores the four result rows straight into the descriptor. The draft matches the call set and the lane order of the translation row once the three dot products are written column by column, but the register plan differs: the target saves one more vector register (xmm12) and keeps the render-target manager pointer in a callee-saved register, the draft saves one fewer and re-materialises it.

## Spellings tried that did not help

- Storing the four result rows in a loop over the float array: the loop stays rolled; four explicit unaligned stores gave the unrolled form (aligned bytes 327 to 782 together with the bias matrix and lane order fixes).
- The fourth field of the depth-range struct as an unsigned integer: the scalar store sequence the target has for it did not appear and bytes fell (797 to 764). With floats the four constants still become one vector copy where the target stores a dword, a dword and a qword.
- The queued-object release as a down-counting `while`: the target counts with a 64-bit subtract; the `for (i < count)` form gave it.

## Spelling that fixed it

none (the constant depth-range struct is kept in the target as three scalar stores; the draft vectorises it, and the vector register plan differs after that)

## Fix round (797 -> 871 aligned, size 1348 -> 1312)

- The unit read the camera's local rotation where the target reads its world rotation (the shared declaration only names a local one, mislabelled as world); a small unit-local view of the world rotation (a struct with padding up to it) fixed every rotation offset and added the missing bytes.
- The two matrices must be declared in the order the target loads them (the translation-row matrix first, the bias-multiplied one second).
- A bias built with a vector element store per lane compiles to constant vector loads; plain float stores written in column order keep scalar stores that the compiler merges into pairs (row order gets vectorised again).
- Remaining: the target keeps the second matrix's four rows in vector registers across the orthographic branch and saves one more vector register; the draft reloads them from the stack. Wall class: register plan of vector values live across a virtual call.

## Pass 2 (no change)

Declaring the two bias matrices as plain (non-const) globals, so their rows must be read before the virtual call rather than re-read after it, left the bytes exactly as they were. The register plan difference (one more saved vector register, the second matrix's rows kept across the branch) remains. Wall class: register plan of vector values live across a virtual call.
