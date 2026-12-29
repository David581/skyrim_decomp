// Source exposure: mixed (pinned image, CrashLogger name, community declarations via GString_cff530.h).
// Code origin: revised from project PR #5463 with a table iterator as in LoadTaskData_d7d900.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetResource: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd80d40 GFxObj_d80d40::GetResource
// Adapted bodies: GetResource from project PR #5463
#include "GFxObj_d80d40.h"

// Looks up exportName in the shared export table (locking while loading) and resolves the matching handle.
void* GFxObj_d80d40::GetResource(const char* exportName)
{
    if (exportName == nullptr) {
        return nullptr;
    }

    GString key(exportName);
    ConditionalLock_d80d40 lockGuard(data->bindData->sharedData);
    const ExportMap_d80d40::NameKey lookup{&key};
    const auto entry = data->bindData->sharedData->exportMap.Find(lookup);
    if (entry.IsAtEnd()) {
        return nullptr;
    }
    return entry.Get().Resolve(&data->bindStates);
}
