// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, sibling decompilation names, merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSLoadGameBuffer: EXE_RTTI
// HalfToFloat, buffer, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiQuaternion, NiMatrix3: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the type names the merged unit reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.h uses for the callee
// BGSLoadGameBuffer::LoadPackedRotation, NiQuaternion::FillRotation, BGSLoadGameBuffer::ReadHalf, BGSLoadGameBuffer::ReadBytes, destination, byteCount, i, entries, components, rotation, half, raw, gap10, gap18, gap1C, gap20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

// Widens a 16-bit floating point value.
float HalfToFloat(std::uint16_t half);

struct NiMatrix3
{
    float entries[3][3];
};

class NiQuaternion
{
public:
    // Writes the rotation this quaternion stands for.
    void FillRotation(NiMatrix3& rotation) const;

    float components[4];
};

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();

    // Copies the next bytes of the buffer and moves past them.
    void ReadBytes(void* destination, std::uint32_t byteCount)
    {
        std::memcpy(destination, static_cast<const std::uint8_t*>(buffer) + bufferPosition, byteCount);
        bufferPosition += byteCount;
    }

    // Takes the next two bytes of the buffer as a 16-bit floating point value.
    std::uint16_t ReadHalf()
    {
        std::uint16_t raw;
        ReadBytes(&raw, sizeof(raw));
        return raw;
    }

    void LoadPackedRotation(NiMatrix3& rotation);

    void* buffer;
    std::uint64_t gap10;
    std::uint32_t gap18;
    std::uint32_t gap1C;
    std::uint32_t gap20;
    // 24
    std::uint32_t bufferPosition;
};
