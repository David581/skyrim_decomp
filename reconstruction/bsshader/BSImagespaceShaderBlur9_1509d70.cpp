// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1509d70 BSImagespaceShaderBlur9::Function1509d70
// CI hash: 0x1509d70 ?Function1509d70@BSImagespaceShaderBlur9@@SAPEAV1@PEAXPEAV1@@Z
// Adapted bodies: none
#include "BSImagespaceShaderBlur9_1509d70.h"

// Initialises the object at a_obj: stores three vtable pointers and one data pointer,
// clears the two trailing words and returns the object. a_unused is not read.
BSImagespaceShaderBlur9* BSImagespaceShaderBlur9::Function1509d70(void* a_unused, BSImagespaceShaderBlur9* a_obj)
{
    a_obj->vtbl00 = kVtable141B32DE0;
    a_obj->vtbl08 = kVtable141B331B8;
    a_obj->vtbl10 = kVtable141B32DE8;
    a_obj->ptr18 = kData141B58020;
    a_obj->unk20 = nullptr;
    a_obj->unk28 = nullptr;
    return a_obj;
}
