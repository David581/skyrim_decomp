// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x303ba0 Character::Function303ba0
// CI hash: 0x303ba0 ?Function303ba0@Character@@QEAAX_K00M@Z
// Adapted bodies: none
#include "Character_303ba0.h"

// Forwards four arguments (including a trailing float) to the subobject at +0x70,
// then tail-calls vtable slot 0x50 with flag 0x800.
// Signature differs from CrashLogger's void(Character*) because the listing passes
// three register arguments and a fifth float stack argument to the +0x70 helper.
void Character::Function303ba0(std::uintptr_t a_arg1, std::uintptr_t a_arg2, std::uintptr_t a_arg3, float a_arg4) {
    sub70.Call161610(a_arg1, a_arg2, a_arg3, a_arg4);
    Virtual50(0x800);
}
