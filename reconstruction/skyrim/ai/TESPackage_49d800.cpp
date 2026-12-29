// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; layouts, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x49d800 TESPackage::QualifyAsCurrentPackage
// Adapted bodies: TESPackage::QualifyAsCurrentPackage and TestHour from the cited files (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_f5.cpp:343
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_f2.cpp:253
#include "TESPackage_49d800.h"

// Whether the current hour lies inside the window that starts at the start hour and may run past midnight.
inline bool TestHour(float a_startHour, std::int32_t a_duration, float a_currentHour)
{
    const float endHour = a_startHour + a_duration * (1.0f / 60.0f);
    if (a_currentHour == a_startHour) {
        return true;
    }
    if (endHour >= 24.0f) {
        const float nextDayEndHour = endHour - 24.0f;
        if (a_currentHour > a_startHour || a_currentHour < nextDayEndHour) {
            // NOTE: original: always true here, since the end hour is 24 or more; the sibling has the same test.
            if (a_currentHour < endHour) {
                return true;
            }
        }
    } else if (a_currentHour > a_startHour && a_currentHour < endHour) {
        return true;
    }
    return false;
}

// Whether the actor can run the package now: a linked reference it is tied to exists, its schedule fits the
// calendar and its conditions (and those of its template) hold.
bool TESPackage::QualifyAsCurrentPackage(Actor* apActor)
{
    bool bQualify = false;

    bool bUsesLinkedRef = false;
    TESObjectREFR* pLinkedRef = nullptr;
    switch (packData.packType) {
    case kTravel:
    case kPatrol:
        if (packLoc->GetLocType() == PackageLocation::kNearLinkedReference) {
            bUsesLinkedRef = true;
            pLinkedRef = apActor->GetLinkedRef(nullptr);
        }
        break;
    case kSandbox:
        if (IsSandboxAroundLinkedRef()) {
            bUsesLinkedRef = true;
            pLinkedRef = apActor->GetLinkedRef(nullptr);
        } else if (packLoc && packLoc->GetLocType() == PackageLocation::kNearLinkedReference) {
            bUsesLinkedRef = true;
            pLinkedRef = apActor->GetLinkedRef(nullptr);
        }
        break;
    }

    if (((!bUsesLinkedRef || pLinkedRef) && !IsNeverRun() && !IsOncePerDay()) ||
        (IsOncePerDay() && !apActor->extraList.Function165460(this))) {
        bool bDayYesterday = false;
        bool bDateYesterday = false;
        bool bMonthYesterday = false;

        // A schedule that runs past midnight may still be running from yesterday.
        if (packSched.GetDuration() * (1.0f / 60.0f) + packSched.GetStartHour() > 24.0f) {
            bDayYesterday = IsItDayOfTheWeek(true);

            std::int32_t date = g_calendar21a05d0->GetDay() - 1;
            if (date < 0) {
                date = 30;
            }
            if (packSched.GetDate() == date) {
                bDateYesterday = true;
            }

            std::int32_t month = g_calendar21a05d0->GetMonth() - 1;
            if (month < 0) {
                month = 12;
            }
            if (packSched.GetMonth() == month) {
                bMonthYesterday = true;
            }
        }

        if ((packSched.GetMonth() == -1 || packSched.GetMonth() == g_calendar21a05d0->GetMonth() || bMonthYesterday) &&
            (!packSched.GetDate() || packSched.GetDate() == g_calendar21a05d0->GetDay() || bDateYesterday) &&
            (packSched.GetDayOfWeek() == -1 || IsItDayOfTheWeek(false) || bDayYesterday) &&
            (packSched.GetHour() == -1 ||
             TestHour(packSched.GetStartHour(), packSched.GetDuration(), g_calendar21a05d0->GetHour()))) {
            ConditionCheckParams paramdata(apActor, nullptr, this);
            if (packTarg) {
                NiPointer<TESObjectREFR> targetRef;
                BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(packTarg->GetTargReference(),
                                                                                targetRef);
                paramdata.targetRef = targetRef.get();
            }
            if (packConditions.IsTrue(paramdata)) {
                bQualify = true;
                if (packData.packType == kPackage || packData.packType == kPackageTemplate) {
                    if (pPackData && pPackData->templateParent) {
                        if (!pPackData->templateParent->packConditions.IsTrue(paramdata)) {
                            bQualify = false;
                        }
                    }
                }
            }
        }
    }
    return bQualify;
}
