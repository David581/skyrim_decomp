// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; reconstructed from the pinned image listing only.
// SPDX-License-Identifier: CC0-1.0
// BSScript::Object::TryLockForRunning: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript__Object, pType, sCurrentState, pLockStructure: SYMBOLS(fo4-pdb)
// BSScriptObject, Runner, refCount, Function148f350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
struct Runner
{
    std::int32_t refCount;
};

class Object
{
public:
    std::uint64_t flags;
    void* pType;
    void* sCurrentState;
    std::uint64_t pLockStructure;
};
}
static_assert(offsetof(BSScript::Object, pLockStructure) == 0x18, "pLockStructure offset");

bool Function148f350(BSScript::Object* a_object, BSScript::Runner* a_runner);
