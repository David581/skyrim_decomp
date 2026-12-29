// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; through the included headers, symbol-map, CrashLogger PDB and sibling names).
// Code origin: first made from the merged 0xf8a6c0 (gamebryo/nianimation/BSAnimNote_f8a6c0); rewritten from the pinned image listing with the class, the base and the stream of the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner108cb40: GUESS(low) STANDIN; bhkBlendCollisionObject in the RTTI
// bhkCollisionObject_108cb40: EXE_RTTI STANDIN; a view of bhkCollisionObject
// SaveBinary: an override, declared in the included bshavok/bhkRigidBody.h, labelled there
// unk10, unk18, unk20, unk28, unk2C, a_stream: GUESS(low)
// NiObject, NiStream, NiBinaryStream: declared in the included bshavok/bhkRigidBody.h, labelled there
// Adapted bodies: none
#pragma once

#include "../../bshavok/bhkRigidBody.h"

// The part of the class the blend collision object derives from that is used here.
class bhkCollisionObject_108cb40 : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, callee at 0x105cd90

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

// The class bhkBlendCollisionObject, under the name of this file: the table of that class holds the function in slot 1B.
class Owner108cb40 : public bhkCollisionObject_108cb40
{
public:
    void SaveBinary(NiStream& a_stream) override;  // 1B, compared: 0x108cb40

    float unk28;  // 28
    float unk2C;  // 2C
};
static_assert(offsetof(Owner108cb40, unk28) == 0x28, "unk28 offset");
static_assert(offsetof(Owner108cb40, unk2C) == 0x2C, "unk2C offset");
