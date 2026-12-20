// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1423550 Function1423550
// Adapted bodies: none
#include "FreeFunction_1423550.h"

#include <new>

// Allocates and zero-initializes a 0x28-byte polymorphic object.
Obj1423550* Function1423550()
{
    void* mem = g_alloc1423550(0x28);
    Obj1423550* obj = new (mem) Obj1423550;
    obj->unk08 = 0;
    obj->unk10 = 0;
    obj->unk18 = 0;
    obj->unk20 = 0;
    return obj;
}
