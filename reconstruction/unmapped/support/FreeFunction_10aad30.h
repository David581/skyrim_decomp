// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SaveByteArray, a_stream, a_array: GUESS(low)
// NiStream, NiBinaryStream, hkArray: declared in the included bshavok/bhkRigidBody.h, labelled there
// Adapted bodies: none
#pragma once

#include "../../bshavok/bhkRigidBody.h"

// Writes a counted array of bytes and returns how many bytes that took.
std::int32_t SaveByteArray(NiStream& a_stream, const hkArray<std::uint8_t>& a_array);  // compared: 0x10aad30
