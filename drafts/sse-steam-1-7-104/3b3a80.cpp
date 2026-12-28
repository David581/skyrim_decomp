// Near miss: 99.6% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b3a80 TESFaction::Load
// CI hash: 0x3b3a80 ?Load@TESFaction@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// TESFaction::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCITC, kCRGR, kCRVA, kDATA, kEDID, kFNAM, kFULL, kINAM, kJAIL, kJOUT, kMNAM, kOBND, kPLCN, kPLVD, kRNAM, kSTOL, kVENC, kVEND, kVENV, kVMAD, kWAIT, kXNAM, buffer, context, editorID, ReadNumbers, a_values, rank, oldFlags, reaction, reader, formID, path, record: GUESS(low)
#include "include/3b3a80/TESFaction_3b3a80.h"

constexpr std::int32_t kCITC = 0x43544943;  // four letters, first one lowest
constexpr std::int32_t kCRGR = 0x52475243;  // four letters, first one lowest
constexpr std::int32_t kCRVA = 0x41565243;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kJAIL = 0x4C49414A;  // four letters, first one lowest
constexpr std::int32_t kJOUT = 0x54554F4A;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPLCN = 0x4E434C50;  // four letters, first one lowest
constexpr std::int32_t kPLVD = 0x44564C50;  // four letters, first one lowest
constexpr std::int32_t kRNAM = 0x4D414E52;  // four letters, first one lowest
constexpr std::int32_t kSTOL = 0x4C4F5453;  // four letters, first one lowest
constexpr std::int32_t kVENC = 0x434E4556;  // four letters, first one lowest
constexpr std::int32_t kVEND = 0x444E4556;  // four letters, first one lowest
constexpr std::int32_t kVENV = 0x564E4556;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kWAIT = 0x54494157;  // four letters, first one lowest
constexpr std::int32_t kXNAM = 0x4D414E58;  // four letters, first one lowest

// Reads a group of numbers and puts them in the machine's byte order.
template <class T>
inline void ReadNumbers(TESFile& a_mod, T& a_values)
{
    // NOTE: what a short chunk leaves out keeps its value, because the second swap undoes the first one.
    if (a_mod.isBigEndian && a_mod.GetChunkSize() < sizeof(a_values)) {
        a_values.SwapBytes();
    }
    a_mod.ReadData(&a_values, sizeof(a_values));
    if (a_mod.isBigEndian) {
        a_values.SwapBytes();
    }
}

// Reads the faction subrecords: editor ID, scripts, bounds, name, flags, the reactions to other groups, what crimes lead to,
// the ranks with their titles and pictures, and the trade.
bool TESFaction::Load(TESFile* a_mod)
{
    // The ranks come as groups of chunks; each group starts with the number of the rank.
    RANK_DATA* rank = nullptr;
    PrepareLoad(*a_mod);
    do {
        switch (a_mod->GetCurrentSubRecordType()) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kDATA:
            // Files of older form versions keep the flags in one byte.
            if (a_mod->formVersion < 9) {
                std::int8_t oldFlags;
                LoadData(a_mod, &oldFlags, sizeof(oldFlags));
                data.flags = oldFlags;
            } else {
                LoadData(a_mod, &data, sizeof(data));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(data.flags);
                }
            }
            break;
        case kXNAM:
        {
            AutoMemContext        context(kFormTextContext);
            GROUP_REACTION* const reaction = new GROUP_REACTION;
            {
                ChunkReader reader(a_mod);
                ChunkNumbers::ReadFormID(reader, reaction->form);
                ChunkNumbers::ReadNumber(reader, reaction->reaction);
                ChunkNumbers::ReadNumber(reader, reaction->fightReaction);
            }
            reactions.AddTail(reaction);
            break;
        }
        case kJAIL:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(crimeData.factionJailMarker, formID);
            break;
        }
        case kWAIT:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(crimeData.factionWaitMarker, formID);
            break;
        }
        case kSTOL:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(crimeData.factionStolenContainer, formID);
            break;
        }
        case kPLCN:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(crimeData.factionPlayerInventoryContainer, formID);
            break;
        }
        case kCRGR:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(crimeData.crimeGroup, formID);
            break;
        }
        case kJOUT:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(crimeData.jailOutfit, formID);
            break;
        }
        case kCRVA:
            ReadNumbers(*a_mod, crimeData.crimevalues);
            break;
        case kCITC:
            vendorData.vendorConditions = new TESCondition;
            vendorData.vendorConditions->LoadCounted(a_mod);
            break;
        case kRNAM:
            rank = new RANK_DATA;
            rankData.AddTail(rank);
            break;
        case kMNAM:
            if (rank) {
                rank->maleRankTitle.Load(a_mod);
            }
            break;
        case kFNAM:
            if (rank) {
                rank->femaleRankTitle.Load(a_mod);
            }
            break;
        case kINAM:
            if (rank) {
                AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
                char* const     path = static_cast<char*>(buffer.QPtr());
                a_mod->ReadChunk(path);
                rank->textureInsignia.SetTextureName(path);
            }
            break;
        case kVEND:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(vendorData.vendorSellBuyList, formID);
            break;
        }
        case kVENC:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(vendorData.merchantContainer, formID);
            break;
        }
        case kVENV:
            ReadNumbers(*a_mod, vendorData.vendorValues);
            break;
        case kPLVD:
        {
            PackageLocationRecord record = {};
            if (a_mod->isBigEndian && a_mod->GetChunkSize() < sizeof(record)) {
                record.Endian();
            }
            a_mod->ReadData(&record, sizeof(record));
            if (a_mod->isBigEndian) {
                record.Endian();
            }
            vendorData.vendorLocation = new PackageLocation(record);
            break;
        }
        }
    } while (a_mod->SeekNextSubrecord());
    return true;
}
