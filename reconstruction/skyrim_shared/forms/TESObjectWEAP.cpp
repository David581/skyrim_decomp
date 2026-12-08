// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original; the listing and community declarations only; written for this reconstruction from the listing; names from the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x28e810 TESObjectWEAP::GetPlayable
// 0x28e7f0 TESObjectWEAP::GetObjectTypeName
// 0x28e7b0 TESObjectWEAP::GetDescriptionOwnerFile
// 0x28e500 TESObjectWEAP::~TESObjectWEAP
// 0x28c020 TESObjectWEAP::Function28c020
// 0x28c260 TESObjectWEAP::Function28c260
// 0x28e7d0 TESObjectWEAP::GetNumProjectiles
// g_defaultNumProjectiles: GUESS(low); the byte returned when the weapon has no ranged data
// 0x28baf0 TESObjectWEAP::Function28baf0
#include "TESObjectWEAP.h"
#include <intrin.h>

std::uint8_t TESObjectWEAP::GetNumProjectiles() const
{
    if (rangedData) {
        return rangedData->numProjectiles;
    }
    return g_defaultNumProjectiles;
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
TESObjectWEAP::TESObjectWEAP()
{
}

bool TESObjectWEAP::GetPlayable() const
{
    return ~(unk19E >> 7) & 1;
}

const char* TESObjectWEAP::GetObjectTypeName() const
{
    return kObjectTypeNames[static_cast<std::uint32_t>(unk19D)];
}

TESFile* TESObjectWEAP::GetDescriptionOwnerFile() const
{
    return ResolveOwnerFile(unknown208 != nullptr ? unknown208 : this, 0xFFFFFFFFu);
}

void* TESObjectWEAP::Function28c020()
{
    if (impactDataSet) {
        return ImpactDataSetFunction31e710(impactDataSet);
    }
    return nullptr;
}

std::uint32_t TESObjectWEAP::Function28c260()
{
    std::int32_t index = unk19D;
    return (index >= -1 && index < 7) + 1;
}


// TESObjectWEAP::Function28baf0: GUESS(low); the flag bit 0x20 at 19E gates a value read from 19C
std::uint32_t TESObjectWEAP::Function28baf0() const
{
    if (unk19E & 0x20) {
        std::uint32_t v = static_cast<std::uint32_t>(unk19C) + 0x2E;
        return v >= 0x35 ? 0x34 : v;
    }
    return 0xFFFFFFFFu;
}

// The serialized block this routine endian-swaps. The words at 0x04-0x8C are the weapon data the
// listing loads and stores; the owner of the block is not established (0x04 overlaps a vtable word
// on a TESObjectWEAP), so the view is declared here with offset names only.
struct TESObjectWEAPEndianSwap
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    std::uint32_t unk3C;  // 3C
    std::uint32_t unk40;  // 40
    std::uint32_t unk44;  // 44
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
    std::uint32_t unk54;  // 54
    std::uint32_t unk58;  // 58
    std::uint32_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint32_t unk78;  // 78
    std::uint32_t unk7C;  // 7C
    std::uint32_t unk80;  // 80
    std::uint32_t unk84;  // 84
    std::uint32_t unk88;  // 88
    std::uint32_t unk8C;  // 8C
};
static_assert(sizeof(TESObjectWEAPEndianSwap) == 0x90, "TESObjectWEAPEndianSwap size");

// Byte-swaps the stored words of the data block the listing reaches through this pointer.
// 0x28e6a0 TESObjectWEAP::Function28e6a0
void TESObjectWEAP::Function28e6a0()
{
    static auto SwapU32 = [](std::uint32_t a_value) {
        return _byteswap_ulong(a_value);  // the listing swaps each word in place
    };
    TESObjectWEAPEndianSwap* block = reinterpret_cast<TESObjectWEAPEndianSwap*>(this);
    block->unk04 = SwapU32(block->unk04);
    block->unk08 = SwapU32(block->unk08);
    block->unk10 = SwapU32(block->unk10);
    block->unk14 = SwapU32(block->unk14);
    block->unk18 = SwapU32(block->unk18);
    block->unk1C = SwapU32(block->unk1C);
    block->unk34 = SwapU32(block->unk34);
    block->unk38 = SwapU32(block->unk38);
    block->unk3C = SwapU32(block->unk3C);
    block->unk40 = SwapU32(block->unk40);
    block->unk44 = SwapU32(block->unk44);
    block->unk48 = SwapU32(block->unk48);
    block->unk4C = SwapU32(block->unk4C);
    block->unk50 = SwapU32(block->unk50);
    block->unk54 = SwapU32(block->unk54);
    block->unk58 = SwapU32(block->unk58);
    block->unk5C = SwapU32(block->unk5C);
    block->unk60 = SwapU32(block->unk60);
    block->unk64 = SwapU32(block->unk64);
    block->unk68 = SwapU32(block->unk68);
    block->unk6C = SwapU32(block->unk6C);
    block->unk70 = SwapU32(block->unk70);
    block->unk74 = SwapU32(block->unk74);
    block->unk78 = SwapU32(block->unk78);
    block->unk7C = SwapU32(block->unk7C);
    block->unk80 = SwapU32(block->unk80);
    block->unk84 = SwapU32(block->unk84);
    block->unk88 = SwapU32(block->unk88);
    block->unk8C = SwapU32(block->unk8C);
}
