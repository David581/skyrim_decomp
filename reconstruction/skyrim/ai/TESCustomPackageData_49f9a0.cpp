// Source exposure: mixed (community declarations; the image's run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, the function cited below, with offsets, sizes and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:622
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:917 (BGSPackageDataBool::Set)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49f9a0 TESCustomPackageData::CreateEscortFollowerPackage
// CI hash: 0x49f9a0 ?CreateEscortFollowerPackage@TESCustomPackageData@@QEAAXAEAVActor@@PEBVIPackageDataAIWorldLocationHandle@@MM_N2@Z
// Adapted bodies: TESCustomPackageData::CreateEscortFollowerPackage and BGSPackageDataBool::Set from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_1_o2.cpp:622 and :917 (CC0-1.0)
#include "TESCustomPackageData_49f9a0.h"

namespace
{
// guess: the target is one reference
constexpr std::uint32_t kReferenceTarget = 0;

// The type of a package with its own list of values.
constexpr std::uint8_t kCustomPackage = 0x12;
}

// Fills the package so that its actor follows a leader to a place.
void TESCustomPackageData::CreateEscortFollowerPackage(Actor& a_leader, const IPackageDataAIWorldLocationHandle* a_destination, float a_minRadius, float a_maxRadius, bool a_rideHorse, bool a_protectLeader)
{
    BGSProcedureBase* const          procedure = CreateProcedure472700(BSFixedString(g_followToName18cc648));
    BGSProcedureTreeProcedure* const item = CreateTreeItem48d100(g_procedureItemName);
    templateParent = nullptr;
    version = 0;
    item->SetProcedure(procedure);
    procedureTree = item;
    procedure->SetFlag0(true);

    BGSPackageDataTarget* const targetData = static_cast<BGSPackageDataTarget*>(CreatePackageData(g_targetTypeName31e91d8));
    PackageTarget* const        target = targetData->pointer;
    target->SetTargType(kReferenceTarget);
    target->SetTargReference(a_leader.CreateRefHandle());
    data.Add(targetData, BGSPackageDataList::kAnyUID);

    BGSPackageDataLocationWrapper* destination = nullptr;
    if (a_destination) {
        AIProcess* const process = a_leader.currentProcess;
        if (process) {
            TESPackage* const package = process->GetPackageThatIsRunning();
            if (package && package->packData.cPackType == kCustomPackage) {
                ActorPackageData* const instance = process->GetInstanceDataThatIsRunning();
                AIWorldLocationContext  context(&a_leader, &instance->data, package->pOwnerQuest);
                const IAIWorldLocation* const location = a_destination->AllocateLocation(context);
                destination = new BGSPackageDataLocationWrapper(location);
                data.Add(destination, BGSPackageDataList::kAnyUID);
            }
        }
    }

    BGSPackageDataFloat* const minRadius = static_cast<BGSPackageDataFloat*>(CreatePackageData(g_floatTypeName));
    minRadius->Data = a_minRadius;
    data.Add(minRadius, BGSPackageDataList::kAnyUID);
    BGSPackageDataFloat* const maxRadius = static_cast<BGSPackageDataFloat*>(CreatePackageData(g_floatTypeName));
    maxRadius->Data = a_maxRadius;
    data.Add(maxRadius, BGSPackageDataList::kAnyUID);
    BGSPackageDataBool* const flag4 = static_cast<BGSPackageDataBool*>(CreatePackageData(g_boolTypeName));
    flag4->Set(false);
    data.Add(flag4, BGSPackageDataList::kAnyUID);
    BGSPackageDataBool* const rideHorse = static_cast<BGSPackageDataBool*>(CreatePackageData(g_boolTypeName));
    rideHorse->Set(a_rideHorse);
    data.Add(rideHorse, BGSPackageDataList::kAnyUID);
    BGSPackageDataBool* const flag6 = static_cast<BGSPackageDataBool*>(CreatePackageData(g_boolTypeName));
    flag6->Set(false);
    data.Add(flag6, BGSPackageDataList::kAnyUID);

    BGSProcedureFollowTo* const followTo = static_cast<BGSProcedureFollowTo*>(procedure);
    followTo->bProtectLeader = a_protectLeader;
    followTo->parameters.SetPointerMode(data);
    followTo->parameters.PresizeAndNull(procedure->GetParameterCount());
    followTo->parameters.SetParam(0, targetData);
    followTo->parameters.SetParam(1, destination);
    followTo->parameters.SetParam(2, minRadius);
    followTo->parameters.SetParam(3, maxRadius);
    followTo->parameters.SetParam(4, flag4);
    followTo->parameters.SetParam(5, rideHorse);
    followTo->parameters.SetParam(6, flag6);
    followTo->parameters.SetIndexMode(data);
}
