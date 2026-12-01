// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiTriShapeData: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionf178c0, triangleCount, triListLength, triList: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk6A, unk6C, unk74: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiTriShapeData {
public:
    void Functionf178c0(std::uint32_t count, void* newTriList);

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
    std::uint16_t triangleCount;
    std::uint16_t unk6A;
    std::uint32_t unk6C;
    std::uint32_t triListLength;
    std::uint32_t unk74;
    void* triList;
};

static_assert(offsetof(NiTriShapeData, triangleCount) == 0x68, "triangleCount offset");
static_assert(offsetof(NiTriShapeData, triListLength) == 0x70, "triListLength offset");
static_assert(offsetof(NiTriShapeData, triList) == 0x78, "triList offset");
