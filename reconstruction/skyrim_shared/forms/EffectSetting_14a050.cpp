// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14a050 EffectSetting::Load
// CI hash: 0x14a050 ?Load@EffectSetting@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// EffectSetting::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCTDA, kDATA, kDNAM, kEDID, kESCE, kFULL, kKSIZ, kMDOB, kOBND, kSNDD, kVMAD, kMagicEffectForm, chunkID, buffer, context, editorID, kSoundPairFileSize, count, pairs, reader, formID, effect, numEffects, node: GUESS(low)
#include "EffectSetting_14a050.h"

constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kDATA = 0x41544144;  // four letters, first one lowest
constexpr std::int32_t kDNAM = 0x4D414E44;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kESCE = 0x45435345;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kKSIZ = 0x5A49534B;  // four letters, first one lowest
constexpr std::int32_t kMDOB = 0x424F444D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kSNDD = 0x44444E53;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of magic effects.
constexpr std::uint32_t kMagicEffectForm = 18;
// The size of one sound with its occasion in a file: two numbers.
constexpr std::uint32_t kSoundPairFileSize = 8;

// Reads the magic effect subrecords: editor ID, scripts, bounds, name, keywords, conditions, the data, the sounds, the effects
// it counters, the description and the object shown in the menus.
bool EffectSetting::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kMagicEffectForm) {
        return false;
    }
    PrepareLoad(*a_mod);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kSNDD:
        {
            const std::uint32_t count = a_mod->GetChunkSize() / kSoundPairFileSize;
            SoundPair* const    pairs = static_cast<SoundPair*>(ThreadScrapHeap::Instance().GetScrapHeap(0)->Allocate(count * sizeof(SoundPair), alignof(SoundPair)));
            {
                ChunkReader reader(a_mod);
                for (std::uint32_t i = 0; i < count; ++i) {
                    ChunkNumbers::ReadNumber(reader, pairs[i].id);
                    ChunkNumbers::ReadFormID(reader, pairs[i].sound);
                }
            }
            for (std::uint32_t i = 0; i < count; ++i) {
                if (!GetSound(pairs[i].id)) {
                    effectSounds.Add(pairs[i]);
                }
            }
            ThreadScrapBlock::Deallocate(pairs);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kMDOB:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(menuDispObject, formID);
            break;
        }
        case kDATA:
            std::memset(&data, 0, sizeof(data));
            data.Load(a_mod);
            // Files of older form versions lack some values.
            // NOTE: only the values of the first range that fits are reset, not those that came later as well.
            if (a_mod->formVersion < 16) {
                data.taperDuration = 0.0F;
                data.secondAVWeight = 0.0F;
                data.secondaryAV = -1;
            } else if (a_mod->formVersion < 20) {
                data.skillUsageMult = 1.0F;
            } else if (a_mod->formVersion < 23) {
                data.dualCastScale = 1.0F;
            } else if (a_mod->formVersion < 25) {
                data.enchantEffectArt = nullptr;
            } else if (a_mod->formVersion < 26) {
                data.equipAbility = nullptr;
            } else if (a_mod->formVersion < 32) {
                data.perk = nullptr;
            }
            SetFlagBit6(false);
            break;
        case kCTDA:
            conditions.LoadConditions(a_mod);
            break;
        case kKSIZ:
            LoadKeywords(a_mod);
            break;
        case kDNAM:
            magicItemDescription.LoadLocalizedString(a_mod);
            break;
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kESCE:
        {
            std::uint32_t formID;
            ReadFormID(*a_mod, formID);
            // NOTE: the bytes of the ID are in order by now, so this turns them back.
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            AddCompileIndexTo(formID, a_mod);
            if (EffectSetting* const effect = dynamic_cast<EffectSetting*>(LookupFormByID(formID))) {
                counterEffects.AddHead(effect);
                std::int32_t numEffects = 0;
                for (const BSSimpleList<EffectSetting*>* node = &counterEffects; node; node = node->m_pkNext) {
                    if (node->m_item) {
                        ++numEffects;
                    }
                }
                data.numCounterEffects = static_cast<std::int16_t>(numEffects);
            }
            break;
        }
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
