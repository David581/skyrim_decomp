// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x8f2370 Character::Function8f2370
// CI hash: 0x8f2370 ?Function8f2370@Character@@SAXXZ
// Adapted bodies: none
#include "Character_8f2370.h"

// Owner kept as the file's placeholder class Character: none of the functions this one calls names another owner.
// Interpolates the float field of the object returned by Unlock6c8000::Function6c8000 between two
// constants, then passes the first constant and the result on to Function1d6e40 as a tail call.
void Character::Function8f2370()
{
    auto* obj = static_cast<Object8f2370*>(Unlock6c8000::Function6c8000());
    return Function1d6e40(g_const20a27e8, Interpolate(obj->unk88, g_const20a27e8, g_const20a2800));
}
