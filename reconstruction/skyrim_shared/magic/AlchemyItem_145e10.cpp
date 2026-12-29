// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; the sources that the included headers name).
// Code origin: adapted from this project's merged unit skyrim_shared/magic/IngredientItem_14f5a0.cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x145e10 AlchemyItem::LoadMagicItemChunk
// CI hash: 0x145e10 ?LoadMagicItemChunk@AlchemyItem@@UEAAXPEAVTESFile@@H@Z
// Adapted bodies: AlchemyItem::LoadMagicItemChunk, from skyrim_shared/magic/IngredientItem_14f5a0.cpp (MIT), its MODS case from TESObjectBOOK::Load in skyrim_shared/forms/TESObjectBOOK_27f870.cpp (MIT)
// kDATA, kDEST, kDSTD, kETYP, kICON, kMICO, kMODD, kMODL, kMODS, kMODT, kMOSD, kYNAM, kZNAM, size, buffer, swapData, formID: GUESS(low)
#include "AlchemyItem_145e10.h"

namespace
{
    // Subrecord tags, as the file stores them: the first letter is the lowest byte.
    constexpr std::int32_t kDATA = 0x41544144;
    constexpr std::int32_t kDEST = 0x54534544;
    constexpr std::int32_t kDSTD = 0x44545344;
    constexpr std::int32_t kETYP = 0x50595445;
    constexpr std::int32_t kICON = 0x4E4F4349;
    constexpr std::int32_t kMICO = 0x4F43494D;
    constexpr std::int32_t kMODD = 0x44444F4D;
    constexpr std::int32_t kMODL = 0x4C444F4D;
    constexpr std::int32_t kMODS = 0x53444F4D;
    constexpr std::int32_t kMODT = 0x54444F4D;
    constexpr std::int32_t kMOSD = 0x44534F4D;
    constexpr std::int32_t kYNAM = 0x4D414E59;
    constexpr std::int32_t kZNAM = 0x4D414E5A;
}

// Reads one subrecord of an alchemy item record into the component it belongs to; the sounds and the equip slot are
// kept as form ids until the record is finished.
void AlchemyItem::LoadMagicItemChunk(TESFile* a_mod, std::int32_t a_chunkID)
{
    switch (a_chunkID) {
    case kDATA:
        // guess: no structure is given, so only the subrecord is consumed.
        LoadData(a_mod, nullptr, 0);
        break;
    case kMODL:
    case kMODT:
    case kMODD:
    case kMOSD:
        TESModel::LoadSubrecord(this, a_mod);
        break;
    case kMODS: {
        const std::uint32_t size = a_mod->GetChunkSize();
        AutoScrapBuffer buffer(size, kScratchAlignment);
        void* swapData = buffer.QPtr();
        a_mod->ReadData(swapData, size);
        TESModelTextureSwap::LoadTextureSwaps(this, swapData, size, a_mod->formVersion);
        break;
    }
    case kICON:
        TESTexture::ReadTextureData(static_cast<TESIcon*>(this), a_mod);
        break;
    case kMICO:
        BGSMessageIcon::LoadMessageIconChunk(this, a_mod);
        break;
    case kDEST:
    case kDSTD:
        BGSDestructibleObjectForm::LoadDestructibleChunk(this, a_mod);
        break;
    case kETYP: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        SetEquipSlot(reinterpret_cast<BGSEquipSlot*>(static_cast<std::uintptr_t>(formID)));
        break;
    }
    case kYNAM: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        FormIDStorage::Store(pickupSound, formID);
        break;
    }
    case kZNAM: {
        std::uint32_t formID = 0;
        a_mod->ReadData(&formID, sizeof(formID));
        if (a_mod->isBigEndian) {
            ByteOrder::Swap(formID);
        }
        FormIDStorage::Store(putdownSound, formID);
        break;
    }
    }
}
