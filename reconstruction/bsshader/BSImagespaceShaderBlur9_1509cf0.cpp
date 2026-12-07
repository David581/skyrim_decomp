// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1509d70 (reconstruction/bsshader/BSImagespaceShaderBlur9_1509d70.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// 0x1509cf0 BSImagespaceShaderBlur9::Function1509cf0
// CI hash: 0x1509cf0 ?Function1509cf0@BSImagespaceShaderBlur9@@SAPEAV1@PEAXPEAV1@@Z
// Adapted bodies: none
#include "BSImagespaceShaderBlur9_1509cf0.h"

// Initialises the object at a_obj: stores three vtable pointers and one data pointer,
// clears the two trailing words and returns the object. a_unused is not read.
BSImagespaceShaderBlur9* BSImagespaceShaderBlur9::Function1509cf0(void* a_unused, BSImagespaceShaderBlur9* a_obj)
{
    a_obj->vtbl00 = kVtable141B32DE0;
    a_obj->vtbl08 = kVtable08_1509cf0;
    a_obj->vtbl10 = kVtable141B32DE8;
    a_obj->ptr18 = kData141B58020;
    a_obj->unk20 = nullptr;
    a_obj->unk28 = nullptr;
    return a_obj;
}
