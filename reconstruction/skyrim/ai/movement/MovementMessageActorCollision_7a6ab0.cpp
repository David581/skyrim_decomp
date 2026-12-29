// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7a6ab0 MovementMessageActorCollision::MovementMessageActorCollision
// CI hash: 0x7a6ab0 ??0MovementMessageActorCollision@@QEAA@XZ
// Adapted bodies: MovementMessageActorCollision::MovementMessageActorCollision from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_o2.cpp:145
#include "MovementMessageActorCollision_7a6ab0.h"

// Makes a message that names no actor yet.
MovementMessageActorCollision::MovementMessageActorCollision() : hOtherActor(0) {}
