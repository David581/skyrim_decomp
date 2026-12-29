// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling, for a name and a resemblance found after drafting; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d7b70 BGSIdleCollection::Load
// Adapted bodies: none
#include "BGSIdleCollection_1d7b70.h"

#include <cstring>

// Reads the current subrecord into the collection; a subrecord of another kind is left alone.
void BGSIdleCollection::Load(TESFile* a_file)
{
    const std::int32_t type = a_file->GetCurrentSubRecordType();
    // NOTE: original: the filter lets through two kinds the switch does not handle; the sibling has the same filter.
    if (IsIdleChunk(type)) {
        switch (type) {
        case kIdleTimer:
            a_file->ReadValue(timerCheckForIdle);
            break;
        case kIdleFlags:
            a_file->ReadData(&idleFlags, sizeof(idleFlags));
            break;
        case kIdleCount: {
            AutoMemContext context(kFormTextContext);
            if (a_file->GetChunkSize() == 1) {
                a_file->ReadData(&idleCount, sizeof(idleCount));
            } else {
                std::uint32_t value = 0;
                a_file->ReadData(&value, sizeof(value));
                if (a_file->isBigEndian) {
                    ByteOrder::Swap(value);
                }
                idleCount = static_cast<std::uint8_t>(value);
            }
            if (idleCount) {
                if (idles) {
                    delete[] idles;
                }
                idles = new TESIdleForm*[idleCount];
                std::memset(idles, 0, idleCount * sizeof(TESIdleForm*));
            }
            break;
        }
        case kIdleArray:
            if (idles && a_file->GetChunkSize() == static_cast<std::uint32_t>(idleCount) * 4) {
                const std::uint8_t count = idleCount;
                ChunkReader reader(a_file);
                for (std::uint32_t i = 0; i < count; ++i) {
                    reader.ReadForm(idles[i]);
                }
            }
            break;
        }
    }
}
