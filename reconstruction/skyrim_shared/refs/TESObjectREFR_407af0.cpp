// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESObjectACTI::GetBGSKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI, BGSKeyword, KeywordForm407af0: GUESS(low); provisional names and shapes
// 0x407af0 TESObjectREFR::Function407af0
// CI hash: 0x407af0 ?Function407af0@TESObjectREFR@@QEAA_NPEAVKeywordForm407af0@@@Z
#include "TESObjectREFR_407af0.h"

bool TESObjectREFR::Function407af0(KeywordForm407af0* keywordForm)
{
    TESObjectACTI* base = static_cast<TESObjectACTI*>(objectReference);
    if (base->formType == 0x18) {
        BGSKeyword* keyword = base->GetBGSKeyword();
        return keyword == nullptr ? true : keywordForm->Unk_48(keyword);
    }
    return true;
}

