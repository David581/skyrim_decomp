// Source exposure: mixed (the pinned image listing; CrashLogger PDB community hints).
// Code origin: original reconstruction from the pinned image listing.
// TESValueForm, TESValueForm::value, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian, BGSSaveFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESValueForm::Function1f3660, BGSSaveFormBuffer::changeFlags, BGSSaveFormBuffer::GetChangeFlags, UnalignedUInt32, HasFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct UnalignedUInt32
{
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
    std::uint8_t b3;
};

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_count, std::uint32_t a_arg4);

    std::uint64_t vtable;          // 00
    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};

static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint32_t GetChangeFlags() const
    {
        std::uint32_t flags = 0;
        std::memcpy(&flags, &changeFlags, sizeof(flags));
        return flags;
    }

    std::uint8_t    unk18;        // 18
    std::uint8_t    unk19;        // 19
    std::uint8_t    unk1A;        // 1A
    UnalignedUInt32 changeFlags;  // 1B
    std::uint8_t    unk1F;        // 1F
    std::uint64_t   unk20;        // 20
    void*           form;         // 28
};

static_assert(offsetof(BGSSaveFormBuffer, changeFlags) == 0x1B, "BGSSaveFormBuffer::changeFlags offset");
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");

inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESValueForm
{
public:
    void Function1f3660(BGSSaveFormBuffer* a_buf);

    std::uint64_t vtable;  // 00
    std::int32_t  value;   // 08
    std::uint32_t pad0C;   // 0C
};

static_assert(offsetof(TESValueForm, value) == 0x08, "TESValueForm::value offset");
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");
