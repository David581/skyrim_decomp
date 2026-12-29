// Source exposure: mixed (the pinned image listing; sibling decompilation code, names and declarations).
// Code origin: adapted from the sibling body named in the header, fitted to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:2469
// Adapted bodies: NiControllerSequence::FindCorrespondingMorphFrame
// 0xf587f0 NiControllerSequence::FindCorrespondingMorphFrame
#include "NiControllerSequence_f587f0.h"

// Maps a time of the source sequence onto this sequence: places it between two morph keys of the
// source and interpolates between the keys of the same names here.
// BUG: a source without morph keys, or a pair of keys whose names are both missing here, leads to a null key being read, as
// in the sibling.
float NiControllerSequence::FindCorrespondingMorphFrame(NiControllerSequence* pkSourceSequence, float fSourceSequenceTime)
{
    float fPartnerTime = pkSourceSequence->ComputeScaledTime(fSourceSequenceTime, false);

    std::uint32_t uiNumPartnerKeys;
    NiTextKey* pkPartnerKeys = pkSourceSequence->m_spTextKeys->GetKeys(uiNumPartnerKeys);

    NiTextKey* pkFirstKey = nullptr;
    NiTextKey* pkPrevKey = nullptr;
    NiTextKey* pkNextKey = nullptr;
    NiTextKey* pkLastKey = nullptr;
    std::uint32_t ui;
    for (ui = 0; ui < uiNumPartnerKeys; ui++) {
        const char* pcText = pkPartnerKeys[ui].GetText();
        if (!pcText || _strnicmp(pcText, ms_kMorphTextKey, ms_iMorphTextKeyLength) != 0) {
            continue;
        }

        pkLastKey = &pkPartnerKeys[ui];
        if (!pkFirstKey) {
            pkFirstKey = &pkPartnerKeys[ui];
        }

        if (pkPartnerKeys[ui].GetTime() < fPartnerTime) {
            pkPrevKey = &pkPartnerKeys[ui];
        } else if (!pkNextKey) {
            pkNextKey = &pkPartnerKeys[ui];
        }
    }

    bool bHasKeyPair = false;
    float fRatio;
    if (pkNextKey && pkPrevKey) {
        float fPriorKeyTime = pkPrevKey->GetTime();
        fRatio = (fPartnerTime - fPriorKeyTime) / (pkNextKey->GetTime() - fPriorKeyTime);
    } else if (!pkNextKey) {
        float fPriorKeyTime = pkPrevKey->GetTime();
        float fNextTime = pkSourceSequence->m_fEndKeyTime - pkSourceSequence->m_fBeginKeyTime + pkFirstKey->GetTime();
        fRatio = (fPartnerTime - fPriorKeyTime) / (fNextTime - fPriorKeyTime);
        pkNextKey = pkFirstKey;
        bHasKeyPair = true;
    } else {
        float fPriorKeyTime = pkSourceSequence->m_fBeginKeyTime - pkSourceSequence->m_fEndKeyTime + pkLastKey->GetTime();
        fRatio = (fPartnerTime - fPriorKeyTime) / (pkNextKey->GetTime() - fPriorKeyTime);
        pkPrevKey = pkLastKey;
    }

    std::uint32_t uiNumKeys;
    NiTextKey* pkKeys = m_spTextKeys->GetKeys(uiNumKeys);

    // NOTE: original: both keys are set by now, so nothing counts as found yet; the sibling has the same two tests.
    bool bFoundPrev = (pkPrevKey == nullptr);
    bool bFoundNext = (pkNextKey == nullptr);
    NiTextKey* pkMatchPrev = nullptr;
    NiTextKey* pkMatchNext = nullptr;
    for (ui = 0; ui < uiNumKeys; ui++) {
        if (bFoundPrev && bFoundNext) {
            break;
        }

        if (!bFoundPrev && _stricmp(pkKeys[ui].GetText(), pkPrevKey->GetText()) == 0) {
            pkMatchPrev = &pkKeys[ui];
            bFoundPrev = true;
        }
        if (!bFoundNext && _stricmp(pkKeys[ui].GetText(), pkNextKey->GetText()) == 0) {
            pkMatchNext = &pkKeys[ui];
            bFoundNext = true;
        }
    }

    float fNextTime = 0.0f;
    float fPriorKeyTime = 0.0f;
    if (pkMatchPrev == pkMatchNext) {
        fPriorKeyTime = pkMatchPrev->GetTime();
        fNextTime = pkMatchNext->GetTime();
        if (bHasKeyPair) {
            fNextTime += m_fEndKeyTime - m_fBeginKeyTime;
        } else {
            fPriorKeyTime -= m_fEndKeyTime - m_fBeginKeyTime;
        }
    } else {
        if (pkMatchNext) {
            fNextTime = pkMatchNext->GetTime();
        }
        if (pkMatchPrev) {
            fPriorKeyTime = pkMatchPrev->GetTime();
        }
        if (fPriorKeyTime > fNextTime) {
            fNextTime += m_fEndKeyTime - m_fBeginKeyTime;
        }
    }

    float fTime = fPriorKeyTime + (fNextTime - fPriorKeyTime) * fRatio;
    if (fTime < m_fBeginKeyTime) {
        fTime += m_fEndKeyTime - m_fBeginKeyTime;
    } else if (fTime > m_fEndKeyTime) {
        fTime -= m_fEndKeyTime - m_fBeginKeyTime;
    }
    return fTime;
}
