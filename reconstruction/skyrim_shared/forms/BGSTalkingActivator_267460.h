// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSTalkingActivator, BGSTalkingActivator::SaveGame, BGSTalkingActivator::tempRef, BGSTalkingActivator::voiceType, TESObjectACTI, TESObjectACTI::SaveGame, TESObjectREFR, BGSVoiceType, TESForm, BGSSaveGameBuffer, BGSSaveGameBuffer::SaveForm, BGSSaveFormBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// HasFlagBit, BGSSaveFormBuffer::GetChangeFlags, BGSSaveFormBuffer::changeFlags, BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::size, BGSSaveGameBuffer::bufferPosition, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class BGSVoiceType;
class BGSSaveFormBuffer;

class TESForm {
public:
    virtual ~TESForm();
};

class TESObjectREFR : public TESForm {
};

class BGSSaveGameBuffer {
public:
    virtual ~BGSSaveGameBuffer();

    void SaveForm(TESForm* a_form, std::uint32_t a_arg2);

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

class BGSSaveFormBuffer : public BGSSaveGameBuffer {
public:
    std::uint16_t unk18;        // 18
    std::uint8_t  unk1A;        // 1A
    std::uint8_t  changeFlags;  // 1B
    std::uint8_t  unk1C;        // 1C
    std::uint8_t  unk1D;        // 1D
    std::uint8_t  unk1E;        // 1E
    std::uint8_t  unk1F;        // 1F
    std::uint64_t unk20;        // 20
    TESForm*      form;         // 28

    std::uint32_t GetChangeFlags() const
    {
        std::uint32_t flags;
        std::memcpy(&flags, &changeFlags, sizeof(flags));
        return flags;
    }
};
static_assert(offsetof(BGSSaveFormBuffer, changeFlags) == 0x1B, "BGSSaveFormBuffer::changeFlags offset");
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");

inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectACTI : public TESForm {
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);

    std::uint64_t unk08[24];  // 08..C7
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class BGSTalkingActivator : public TESObjectACTI {
public:
    void SaveGame(BGSSaveFormBuffer* a_buf);

    TESObjectREFR* tempRef;    // C8
    BGSVoiceType*  voiceType;  // D0
};
static_assert(offsetof(BGSTalkingActivator, tempRef) == 0xC8, "BGSTalkingActivator::tempRef offset");
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
