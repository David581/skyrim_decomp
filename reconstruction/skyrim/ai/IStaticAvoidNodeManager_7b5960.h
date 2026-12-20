// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from pinned-image observations; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// IStaticAvoidNodeManager, IStaticAvoidNodeManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// EventSink7b5960, SingletonA7b5960, SingletonB7b5960, Base7b5960, g_singletonA_7b5960, g_singletonB7b5960, g_sentinel7b5960: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Base7b5960;
class IStaticAvoidNodeManager;

extern Base7b5960* g_singletonA_7b5960;
extern IStaticAvoidNodeManager* g_singletonB7b5960;
extern std::uint8_t g_sentinel7b5960;

template <class T>
class SingletonA7b5960
{
public:
    SingletonA7b5960()
    {
        g_singletonA_7b5960 = static_cast<T*>(this);
    }
};

class Base7b5960 : public SingletonA7b5960<Base7b5960>
{
public:
    Base7b5960() {}
    virtual ~Base7b5960();
};

class EventSink7b5960
{
public:
    EventSink7b5960() {}
    virtual ~EventSink7b5960();
};

template <class T>
class SingletonB7b5960
{
public:
    SingletonB7b5960()
    {
        g_singletonB7b5960 = static_cast<T*>(this);
    }
};

class IStaticAvoidNodeManager
    : public Base7b5960
    , public EventSink7b5960
    , public SingletonB7b5960<IStaticAvoidNodeManager>
{
public:
    IStaticAvoidNodeManager();
    ~IStaticAvoidNodeManager() override;

    std::uint8_t pad11[0x13];
    std::uint32_t unk24;
    std::uint32_t unk28;
    std::uint32_t unk2C;
    void* unk30;
    std::uint64_t pad38;
    void* unk40;
    void* unk48;
};

static_assert(offsetof(IStaticAvoidNodeManager, unk24) == 0x24, "field offset");
static_assert(offsetof(IStaticAvoidNodeManager, unk28) == 0x28, "field offset");
static_assert(offsetof(IStaticAvoidNodeManager, unk2C) == 0x2C, "field offset");
static_assert(offsetof(IStaticAvoidNodeManager, unk30) == 0x30, "field offset");
static_assert(offsetof(IStaticAvoidNodeManager, unk40) == 0x40, "field offset");
static_assert(offsetof(IStaticAvoidNodeManager, unk48) == 0x48, "field offset");
