// Source exposure: mixed (the pinned image listing; the executable's RTTI; CrashLogger PDB names and sizes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// KinectStateChangeData, IUIMessageData: EXE_RTTI
// BSFixedString, KinectStateChangeData::unk18: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::~BSFixedString: GUESS(medium); the string release, bound by position
// IUIMessageData::gap08, KinectStateChangeData::gap10, BSFixedString::poolEntry: GUESS(low); fields the destructor does not touch, named by offset
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();

    // 00
    const char* poolEntry;
};

class IUIMessageData
{
public:
    // Empty, so only the vtable store of this class remains once it is inlined.
    virtual ~IUIMessageData() {}

    // 08
    std::uint64_t gap08;
};
static_assert(0x10 == sizeof(IUIMessageData), "the message data base spans 0x10 bytes");

class KinectStateChangeData : public IUIMessageData
{
public:
    ~KinectStateChangeData() override;

    // 10
    std::uint64_t gap10;
    // 18
    BSFixedString unk18;
};
static_assert(0x20 == sizeof(KinectStateChangeData), "the deleting destructor frees 0x20 bytes");
