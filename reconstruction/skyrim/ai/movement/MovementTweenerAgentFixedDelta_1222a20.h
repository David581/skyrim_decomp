// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community declarations; the image's run-time type information; Fallout 4 sibling (f4_decomp) bodies; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation cited below, checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_f_o2.cpp:750
// MovementTweenerAgentFixedDelta, MovementTweenerAgent, MovementAgent, BSPathingStreamWrite: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiMatrix3, NiMatrix3::entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementTweenerAgentFixedDelta::SaveGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the adapted body, its name is a guess
// MovementAgent::SaveGame, BSPathingStreamWrite::WriteFloat, BSPathingStreamWrite::WritePoint, NiMatrix3::GetColumn, a_stream, a_value, a_point, a_column, MovementAgent::Slot01 to MovementAgent::Slot0A, MovementAgent::unk08, MovementAgent::unk10, MovementAgent::unk18, MovementAgent::unk20: GUESS(low)
// MovementTweenerAgentFixedDelta::unk28, MovementTweenerAgentFixedDelta::unk2C, MovementTweenerAgentFixedDelta::unk50, MovementTweenerAgentFixedDelta::unk54 to MovementTweenerAgentFixedDelta::unkA4: GUESS(low); offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiMatrix3
{
public:
    NiPoint3 GetColumn(std::uint32_t a_column) const { return NiPoint3(entry[0][a_column], entry[1][a_column], entry[2][a_column]); }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Writes pathing data.
class BSPathingStreamWrite
{
public:
    virtual ~BSPathingStreamWrite();              // 00
    virtual void WriteFloat(float a_value) = 0;  // 01

    // Writes the three coordinates.
    void WritePoint(const NiPoint3& a_point)
    {
        WriteFloat(a_point.x);
        WriteFloat(a_point.y);
        WriteFloat(a_point.z);
    }
};

class MovementAgent
{
public:
    virtual ~MovementAgent();                               // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void SaveGame(BSPathingStreamWrite& a_stream);  // 0B

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};

class MovementTweenerAgentFixedDelta : public MovementAgent
{
public:
    void SaveGame(BSPathingStreamWrite& a_stream) override;  // compared: 0x1222a20

    float         unk28;       // 28
    NiMatrix3     unk2C;       // 2C
    std::uint32_t unk50;       // 50
    float         unk54;       // 54
    float         unk58;       // 58
    float         unk5C;       // 5C
    float         unk60;       // 60
    float         unk64;       // 64
    float         unk68;       // 68
    float         unk6C;       // 6C
    float         unk70;       // 70
    float         unk74;       // 74
    float         unk78;       // 78
    float         unk7C;       // 7C
    float         unk80;       // 80
    float         unk84;       // 84
    float         unk88;       // 88
    float         unk8C;       // 8C
    float         unk90;       // 90
    float         unk94;       // 94
    float         unk98;       // 98
    float         unk9C;       // 9C
    float         unkA0;       // A0
    float         unkA4;       // A4
};
static_assert(offsetof(MovementTweenerAgentFixedDelta, unk2C) == 0x2C, "MovementTweenerAgentFixedDelta::unk2C offset");
static_assert(offsetof(MovementTweenerAgentFixedDelta, unkA4) == 0xA4, "MovementTweenerAgentFixedDelta::unkA4 offset");
