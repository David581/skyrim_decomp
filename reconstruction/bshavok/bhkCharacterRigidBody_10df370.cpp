// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations through the included headers; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: the scrap-release steps are those of the merged leaves/ScopedScrapDtor.cpp; the types come from the pinned image listing and its RTTI.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: bhkCharacterRigidBody_10df370::Unk_2B from Holder_18::Op108fb90 of leaves/ScopedScrapDtor.cpp
// 0x10df370 bhkCharacterRigidBody_10df370::Unk_2B
// CI hash: 0x10df370 ?Unk_2B@bhkCharacterRigidBody_10df370@@UEAAX_N@Z
// kCharacterMemoryContext: GUESS(low)
#include "bhkCharacterRigidBody_10df370.h"

#include "../bscore/AutoMemContext.h"

// The allocation context the character wrapper switches to.
const std::uint32_t kCharacterMemoryContext = 0x36;

// The record is destroyed as the class it was built as, not as the base the member names.
// The base type of the settings is named bhkCinfo by the member and hkSerializableCinfo by the type information.
// Destroys the stored construction data and gives it back to the thread's scrap heap when a_free is set.
void bhkCharacterRigidBody_10df370::Unk_2B(bool a_free)
{
    AutoMemContext context(kCharacterMemoryContext);
    if (a_free && cinfo) {
        bhkCharacterRigidBodyCinfo* info = static_cast<bhkCharacterRigidBodyCinfo*>(reinterpret_cast<hkSerializableCinfo_10df370*>(cinfo));
        info->~bhkCharacterRigidBodyCinfo();
        GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(info);
        cinfo = nullptr;
    }
}
