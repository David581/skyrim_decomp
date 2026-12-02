// Source exposure: mixed (pinned image listing; CrashLogger PDB name hint; callee unit name).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// 0x4507c8 VATSFaceEmotionManager::dtor
// CI hash: 0x4507c8 ??_EVATSFaceEmotionManager@@W7EAAPEAXI@Z
// Adapted bodies: none
#include "IPackageDataAIWorldLocationHandle_4507c8.h"

// Owner: the CrashLogger name says IPackageDataAIWorldLocationHandle, but this thunk subtracts 8 from this and
// jumps to VATSFaceEmotionManager's deleting destructor (0x4508b0), so it is the secondary-base thunk of
// VATSFaceEmotionManager (second base at offset 8). The file's class is not the owner.
// The constructor makes the compiler emit the vftables and the thunk; the destructor is not defined here.
VATSFaceEmotionManager::VATSFaceEmotionManager()
{
}
