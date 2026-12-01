// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1540fa0 BSImagespaceShader::BSImagespaceShader
// Adapted bodies: none
#include "BSImagespaceShader_1540fa0.h"

// Constructor: stores the vtable pointer first, then clears the flag byte at offset 08.
BSImagespaceShader::BSImagespaceShader(void* a_vtable)
{
    vtable = a_vtable;
    unk08 = 0;
}
