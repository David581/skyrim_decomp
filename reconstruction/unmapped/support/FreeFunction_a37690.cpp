// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa37690 GetGoldValue
// Adapted bodies: none
#include "FreeFunction_a37690.h"

// Queries virtual slot 44 and forwards its unk40 field to the helper, defaulting to self.
std::uint32_t GetGoldValue(void* a, void* b, Functiona37690Obj* obj)
{
    (void)a;
    (void)b;
    Functiona37690Res* res = obj->Slot44();
    void* target = obj;
    if (res != nullptr) {
        target = res->unk40;
    }
    return Functiona37690Helper(target);
}
