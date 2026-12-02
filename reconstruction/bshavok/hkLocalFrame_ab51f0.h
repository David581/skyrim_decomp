// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkLocalFrame, hkLocalFrame::getLocalPosition, m_memSizeAndFlags_08, m_referenceCount_0A: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4, hkTransform, rotation, translation, vfunc00, vfunc01, vfunc02, GetTransform, unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct alignas(16) hkVector4
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct alignas(16) hkTransform
{
    hkVector4 rotation[3];  // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");
static_assert(offsetof(hkTransform, translation) == 0x30, "hkTransform::translation offset");

class hkLocalFrame
{
public:
    virtual void vfunc00();                                  // 00
    virtual void vfunc01();                                  // 01
    virtual void vfunc02();                                  // 02
    virtual void GetTransform(hkTransform& a_transform);     // 03

    void getLocalPosition(hkVector4& a_position);

    std::uint16_t m_memSizeAndFlags_08;  // 08
    std::int16_t  m_referenceCount_0A;   // 0A
    std::uint32_t unk0C;                 // 0C
};
static_assert(sizeof(hkLocalFrame) == 0x10, "hkLocalFrame layout differs from the PDB");
