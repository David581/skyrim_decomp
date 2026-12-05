// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x147f80 GameSettingCollection::~GameSettingCollection
// CI hash: 0x147f80 ??_GGameSettingCollection@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GameSettingCollection_147f80.h"

// The bases empty the settings map on destruction; the out-of-line constructor emits the vtable and,
// with it, the deleting destructor.
GameSettingCollection::GameSettingCollection() = default;
