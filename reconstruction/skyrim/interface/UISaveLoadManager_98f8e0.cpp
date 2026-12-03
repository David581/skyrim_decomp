// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x98f8e0 UISaveLoadManager::Function98f8e0
// CI hash: 0x98f8e0 ?Function98f8e0@UISaveLoadManager@@QEAAX_K_N@Z
// Adapted bodies: none
#include "UISaveLoadManager_98f8e0.h"

// Calls Function5759c0 on the subobject at offset 0x30, then stores a_value in flag60.
// The owner stays UISaveLoadManager: no evidence points to another class.
void UISaveLoadManager::Function98f8e0(std::uint64_t a_unused, bool a_value)
{
    member30.Function5759c0();
    flag60 = a_value;
}
