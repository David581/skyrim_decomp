// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESAIForm, Function1defb0, LoadAIData, AIDataBuffer, BGSLoadGameBuffer, BGSLoadFormBuffer, HasFlagBit: GUESS(low)
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

struct AIDataBuffer {
    std::uint32_t words[5];
};

static_assert(sizeof(AIDataBuffer) == 0x14, "AIDataBuffer size must be 0x14");

class BGSLoadGameBuffer {
public:
    virtual ~BGSLoadGameBuffer();
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
};

class BGSLoadFormBuffer : public BGSLoadGameBuffer {
public:
    std::uint32_t flags;
};

static_assert(offsetof(BGSLoadFormBuffer, flags) == 0x40, "BGSLoadFormBuffer::flags offset must be 0x40");

class TESAIForm {
public:
    void LoadAIData(const AIDataBuffer* a_data);
    void Function1defb0(BGSLoadFormBuffer* a_buf);
};
