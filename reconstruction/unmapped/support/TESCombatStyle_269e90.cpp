// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269e90 TESCombatStyle::Load
// CI hash: 0x269e90 ?Load@TESCombatStyle@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none.
// kCombatStyleForm, kNameContext, kMaxEditorID, type, context, buffer, editorID: GUESS(low)
#include "TESCombatStyle_269e90.h"

// The form type of a combat style.
constexpr std::uint8_t kCombatStyleForm = 0x50;

// The memory context editor names are read under, and the most that is read of one.
constexpr std::uint32_t kNameContext = 0x65;
constexpr std::uint32_t kMaxEditorID = 512;

// Reads the combat style from its record: the editor name, the scripts, the bounds, and the settings by group.
bool TESCombatStyle::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != kCombatStyleForm) {
        return false;
    }

    Slot05();  // ClearData in the community TESForm
    Function1e6900(a_mod);
    FinishInitItem(false);

    while (const std::int32_t type = a_mod->GetCurrentSubRecordType()) {
        switch (type) {
        case 0x44494445: {  // EDID
            AutoMemContext context(kNameContext);
            AutoScrapBuffer buffer(a_mod->chunkSize, 8);
            char* const editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kMaxEditorID);
            SetFormEditorID(editorID);
            break;
        }
        case 0x44414D56:  // VMAD
            Function1e6640(a_mod);
            break;
        case 0x444E424F:  // OBND
            LoadObjectBound(a_mod);
            break;
        case 0x44475343:  // CSGD
            ReadGeneralData26a640(a_mod, &generalData);
            break;
        case 0x454D5343:  // CSME
            ReadMeleeData26a780(a_mod, &meleeData);
            break;
        case 0x4C465343:  // CSFL
            ReadFlightData26a570(a_mod, &flightData);
            break;
        case 0x52435343:  // CSCR
            ReadSwapped(a_mod, closeRangeData);
            break;
        case 0x524C5343:  // CSLR
            ReadSwapped(a_mod, longRangeData);
            break;
        case 0x41544144:  // DATA
            a_mod->ReadData(&flags, sizeof(flags));
            if (a_mod->unk2E9) {
                // The flags are one 32-bit number in the byte order of the file.
                flags = _byteswap_ulong(flags);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
