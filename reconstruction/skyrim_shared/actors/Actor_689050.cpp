// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the FO4 sibling body named below; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Actor::GetMissedPacks is adapted from the FO4 sibling and checked against the pinned image listing; the rest is original reconstruction from that listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_c_o2_mbsscraparray-bstarray.cpp:127 (Actor::GetMissedPacks, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Actor::GetMissedPacks
// 0x689050 Actor::GetMissedPacks
// CI hash: 0x689050 ?GetMissedPacks@Actor@@QEBAXAEAV?$BSScrapArray@PEAVTESPackage@@@@@Z
#include "Actor_689050.h"

// Collects the packages that the actor would have run between its last update and now, without the one that runs at the moment.
void Actor::GetMissedPacks(BSScrapArray<TESPackage*>& a_missed) const
{
    const std::int32_t hour = static_cast<std::int32_t>(Calendar::GetSingleton()->GetHour());
    const TESAIForm*   aiForm = objectReference ? &objectReference->aiForm : nullptr;
    if (!aiForm) {
        return;
    }
    BSScrapArray<TESPackage*> all;
    PackageDating             start;
    PackageDating             end;
    const AIProcess*          process = currentProcess;
    start.iDay = process->GetProcessedDay();
    start.iMonth = process->GetProcessedMonth();
    start.iYear = process->GetProcessedYear();
    start.iHour = hour;
    end.iDay = Calendar::GetSingleton()->GetDay();
    end.iHour = static_cast<std::int32_t>(Calendar::GetSingleton()->GetHour());
    end.iMonth = Calendar::GetSingleton()->GetMonth();
    end.iYear = Calendar::GetSingleton()->GetYear();
    bool visit = true;
    if (currentProcess) {
        TESPackage* current = currentProcess->currentPackage;
        if (!current || current->IsInterruptPackage()) {
            current = extraList.GetPackage();
        }
        if (current && extraList.HasExtraData(ExtraDataList::kAliasInstanceArray)) {
            AliasAddPackagesToListFunc aliasFunctor(all, current);
            extraList.Function172b80(aliasFunctor);
            visit = !aliasFunctor.found;
        }
    }
    if (visit) {
        AddPackagesToListFunc functor(all);
        aiForm->aiPackList.Function4a2ff0(functor);
    }
    Function6af9d0(all, a_missed, start, end, Calendar::GetSingleton()->GetDayOfTheWeek(), GetLinkedRef(nullptr));
    TESPackage* running = nullptr;
    if (currentProcess) {
        running = currentProcess->GetPackageThatIsRunning();
    }
    const std::uint32_t found = Find(a_missed, running);
    if (found != kNotFound) {
        RemoveAt(a_missed, found, 1);
    }
}
