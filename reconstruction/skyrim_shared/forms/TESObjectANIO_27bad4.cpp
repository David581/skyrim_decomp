// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27bad4 TESObjectANIO::dtor
// CI hash: 0x27bad4 ??_ETESObjectANIO@@WCA@EAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectANIO_27bad4.h"

// Owner is TESObjectANIO, the same class as the file name: the thunk's only call goes to
// TESObjectANIO's deleting destructor, so it is that class's destructor path.
// The thunk is compiler-generated for the TESModelTextureSwap vtable: it moves this back by
// offset 0x20 and jumps to the deleting destructor. The empty constructor makes the compiler emit
// the vtables that contain it.
TESObjectANIO::TESObjectANIO() {}
