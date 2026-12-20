// Source exposure: mixed (CrashLogger PDB declarations; compared functions from the pinned image).
// Code origin: original; the listing and CrashLogger PDB declarations only
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterCollisionHandler, bhkCharacterCollisionHandler::bhkCharacterCollisionHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSingletonExplicit, bhkCollisionHandlerBase, sSingleton, pad09, enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct BSTSingletonExplicit
{
    BSTSingletonExplicit()
    {
        sSingleton = static_cast<T*>(this);
    }

    static T* sSingleton;
};

class bhkCollisionHandlerBase :
    public BSTSingletonExplicit<bhkCollisionHandlerBase>
{
public:
    bhkCollisionHandlerBase() = default;
    virtual ~bhkCollisionHandlerBase();
};

class bhkCharacterCollisionHandler :
    public bhkCollisionHandlerBase,
    public BSTSingletonExplicit<bhkCharacterCollisionHandler>
{
public:
    bhkCharacterCollisionHandler();  // compared: 0x793140
    ~bhkCharacterCollisionHandler() override;

    std::uint8_t pad09;  // 09
    bool enabled;        // 0A
};
static_assert(offsetof(bhkCharacterCollisionHandler, enabled) == 0x0A, "bhkCharacterCollisionHandler::enabled offset");
