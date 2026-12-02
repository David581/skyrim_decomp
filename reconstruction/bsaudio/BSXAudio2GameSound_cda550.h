// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSXAudio2GameSound, sourceVoice, IXAudio2SourceVoice: CRASHLOGGER_PDB(59818@2026.10.24)
// Functioncda550, GetFrequencyRatio, SetFrequencyRatio: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct IXAudio2SourceVoice
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_0A() = 0;
    virtual void Unk_0B() = 0;
    virtual void Unk_0C() = 0;
    virtual void Unk_0D() = 0;
    virtual void Unk_0E() = 0;
    virtual void Unk_0F() = 0;
    virtual void Unk_10() = 0;
    virtual void Unk_11() = 0;
    virtual void Unk_12() = 0;
    virtual void Unk_13() = 0;
    virtual void Unk_14() = 0;
    virtual void Unk_15() = 0;
    virtual void Unk_16() = 0;
    virtual void Unk_17() = 0;
    virtual void Unk_18() = 0;
    virtual void Unk_19() = 0;
    virtual std::int32_t SetFrequencyRatio(float a_ratio, std::uint32_t a_operationSet) = 0;
};

class BSXAudio2GameSound
{
public:
    float GetFrequencyRatio();
    void Functioncda550();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    std::uint64_t unkF8;
    std::uint64_t unk100;
    std::uint64_t unk108;
    std::uint64_t unk110;
    std::uint64_t unk118;
    std::uint64_t unk120;
    IXAudio2SourceVoice* sourceVoice;
};

static_assert(offsetof(BSXAudio2GameSound, sourceVoice) == 0x128,
    "BSXAudio2GameSound::sourceVoice must be at offset 0x128");
