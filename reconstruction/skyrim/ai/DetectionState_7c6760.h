// Source exposure: mixed (CommonLibSSE-NG declarations, CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original; written from the listing, CommonLibSSE-NG declarations and the CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectionState, NiRefObject: EXE_RTTI
// DetectionState::hasLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// DetectionState::level, unk15, unk16, unk18, unk1C, unk28, unk2C, unk38, unk3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DetectionState::Copy, NiRefObject::unk0C: GUESS(low)
// DetectionState size: CRASHLOGGER_PDB(59818@2026.10.24); 0x48 bytes, as in the generated layout
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, AITimeStamp, AITimeStamp::timeStamp: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3::x, y, z, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {}

    NiPoint3& operator=(const NiPoint3& source)
    {
        x = source.x;
        y = source.y;
        z = source.z;
        return *this;
    }

    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "three floats");

// An AI clock reading, declared as the merged AITimeStamp units declare it.
struct AITimeStamp
{
    float timeStamp;
};

// The reference-counted base, declared as the merged DetectionState units declare it.
class NiRefObject
{
public:
    virtual ~NiRefObject();

    // 08
    std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
};

class DetectionState : public NiRefObject
{
public:
    ~DetectionState() override;

    // Copies the detection data (not the reference count) from a_source when it is given.
    // The CrashLogger prototype lists only the object; the body also reads a second object,
    // so the source is a parameter here. The CrashLogger name is lowercase; methods here are capitalised.
    void Copy(const DetectionState* a_source);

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
static_assert(0x10 == offsetof(DetectionState, level), "first copied member");
static_assert(0x38 == offsetof(DetectionState, unk38), "last copied member");
