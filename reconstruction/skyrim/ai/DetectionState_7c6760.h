// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original; written from the listing and the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectionState: EXE_RTTI
// DetectionState::level, hasLOS, unk15, unk16, unk18, unk1C, unk28, unk2C, unk38, unk3C: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionState::Copy, unk08: GUESS(low)
// DetectionState size: CRASHLOGGER_PDB(59818@2026.10.24); 0x48 bytes, as in the generated layout
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// AITimeStamp, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// stamp: GUESS(low)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

struct AITimeStamp
{
    float stamp;
};

class DetectionState
{
public:
    virtual ~DetectionState();

    // Copies the detection data (not the reference count) from a_source when it is given.
    void Copy(const DetectionState* a_source);

    // 08
    std::uint64_t unk08;
    // 10
    std::int32_t level;
    // 14
    bool hasLOS;
    // 15
    bool unk15;
    // 16
    bool unk16;
    // 18
    AITimeStamp unk18;
    // 1C
    NiPoint3 unk1C;
    // 28
    AITimeStamp unk28;
    // 2C
    NiPoint3 unk2C;
    // 38
    AITimeStamp unk38;
    // 3C
    NiPoint3 unk3C;
};
static_assert(0x48 == sizeof(DetectionState), "detection state size per the CrashLogger layout");
