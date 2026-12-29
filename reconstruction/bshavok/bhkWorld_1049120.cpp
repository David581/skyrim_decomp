// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; CrashLogger PDB names; sibling sources and sibling symbol-file names, through AutoMemContext.h; run-time type information, through bhkSerializable_1082510.h; the pinned image listing).
// Code origin: adapted in form from the merged 0x108faa0 (bshavok/bhkLimitedHingeConstraint_108faa0.cpp), and written out from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1049120 bhkWorld::Unk_2F
// CI hash: 0x1049120 ?Unk_2F@bhkWorld@@UEAAPEAUbhkCinfo@@AEA_N@Z
// Adapted bodies: 0x1049120, whose form is that of 0x108faa0 in bshavok/bhkLimitedHingeConstraint_108faa0.cpp
#include "bhkWorld_1049120.h"

// The allocation context of the world wrapper, and the alignment of a settings record.
const std::uint32_t kWorldMemoryContext = 0x30;
const std::size_t   kCinfoAlignment = 0x10;

// Returns the settings record; a missing one is created and filled from the Havok world.
bhkCinfo* bhkWorld::Unk_2F(bool& a_created)
{
    AutoMemContext context(kWorldMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        void* storage = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(sizeof(bhkWorldCinfo), kCinfoAlignment);
        cinfo = new (storage) bhkWorldCinfo;
        if (referencedObject) {
            bhkWorldCinfo* worldCinfo = static_cast<bhkWorldCinfo*>(cinfo);
            if (hkpWorld* world = GetWorld1()) {
                world->getCinfo(worldCinfo);
            }
        }
    }
    return cinfo;
}
