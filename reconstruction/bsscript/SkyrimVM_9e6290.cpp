// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and lock release; through the included header, the other sources named there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MIT line is for declarations of CommonLibSSE-NG in the included headers.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9e6290 SkyrimVM::LoadPersistentScriptNames
// CI hash: 0x9e6290 ?LoadPersistentScriptNames@SkyrimVM@@QEAA_NAEAVBSStorage@@AEA_N@Z
// guard, count, ok, name, i, error, restored, length, bufferSize, text, bytes, copy: GUESS(low)
#include "SkyrimVM_9e6290.h"

// guess: loads a counted list of saved names under a lock and passes each to a restore step; a_resolvedAll is
// cleared when any restore fails. What the names select is not established.
bool SkyrimVM::LoadPersistentScriptNames(BSStorage& a_storage, bool& a_resolvedAll)
{
    BSSpinLockGuard guard(persistentNamesLock);
    std::uint32_t count = 0;
    bool ok = a_storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    RetainedScriptName name(EmptyScriptName());

    for (std::uint32_t i = 0; i < count && ok; ++i) {
        BSStorageDefs::ErrorCode error;
        {
            ScriptName restored{};
            std::uint32_t length = 0;
            error = a_storage.ReadValue(length);
            if (length == UINT32_MAX) {
                error = BSStorageDefs::ErrorCode::kFailed;
            } else if (error == BSStorageDefs::ErrorCode::kNone) {
                if (length != 0) {
                    const auto bufferSize = length + 1;
                    ScratchText text(bufferSize, 8);
                    auto* const bytes = text.data;
                    error = a_storage.Read(length, reinterpret_cast<std::uint8_t*>(bytes));
                    bytes[length] = 0;
                    restored = ScriptName(bytes);
                } else {
                    restored = EmptyScriptName();
                }
            }

            const RetainedScriptName copy(restored);
            name = copy;
        }
        ok = error == BSStorageDefs::ErrorCode::kNone;
        if (ok) {
            a_resolvedAll = RestorePersistentScript(name) && a_resolvedAll;
        }
    }
    return ok;
}
