// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// TESObjectREFR::HasKeyword: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1d8a50, Function172c50, BGSKeywordForm, BGSKeyword, TESBoundObject, ExtraDataList, Unk_NN, objectReference, extraList, a_keyword: GUESS(low); provisional names and shapes
// 0x2e6620 TESObjectREFR::HasKeyword
#include "TESObjectREFR_2e6620.h"

bool TESObjectREFR::HasKeyword(BGSKeyword* a_keyword)
{
    bool            found = false;
    BGSKeywordForm* keywords = Function1d8a50(objectReference);
    if (keywords) {
        found = keywords->HasKeyword(a_keyword);
    }
    if (!found) {
        found = extraList.Function172c50(a_keyword);
    }
    return found;
}
