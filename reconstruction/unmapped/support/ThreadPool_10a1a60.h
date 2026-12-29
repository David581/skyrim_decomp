// Source exposure: mixed (community declarations; the pinned image listing; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; layout and values follow the pinned image listing.
// Adapted bodies: ThreadPool_10a1a60::ThreadPool_10a1a60 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_8_f4.cpp (CC0-1.0); Setting::Setting and SettingT::SettingT from momusdigital/f4_decomp@ac7151ed include/Setting.h (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_8_f4.cpp:27
// Sibling source: momusdigital/f4_decomp@ac7151ed include/Setting.h:38
// Sibling source: momusdigital/f4_decomp@ac7151ed include/Setting.h:169
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:19415 resembles Setting::Setting (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, INISettingCollection, INISettingCollection::GetSingleton, InsertSetting, data, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SettingT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ThreadPool_10a1a60, ThreadPoolBase_10a1a60, g_threadPool326fb78, g_threadCountName1a8afd0, kSettingContext, unk00, unk20, unk24, unk28, unk30, iNumThreads: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class Setting
{
public:
    Setting(const char* a_name, std::int32_t a_value)
    {
        name = a_name;
        data.asInt = a_value;
    }
    virtual ~Setting();  // 00

    union
    {
        std::int32_t  asInt;
        std::uint64_t whole;
    } data;            // 08
    const char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class INISettingCollection
{
public:
    static INISettingCollection* GetSingleton();  // callee at 0x19d780

    virtual ~INISettingCollection();                 // 00
    virtual void InsertSetting(Setting* a_setting);  // 01
};

// A setting that adds itself to its collection.
template <class Collection>
class SettingT : public Setting
{
public:
    SettingT(const char* a_name, std::int32_t a_value) :
        Setting(a_name, a_value)
    {
        AutoMemContext context(kSettingContext);
        Collection::GetSingleton()->InsertSetting(this);
    }
    ~SettingT() override;

    // The context that the memory of settings is counted under.
    static constexpr std::uint32_t kSettingContext = 0x66;
};
static_assert(sizeof(SettingT<INISettingCollection>) == 0x18, "SettingT size");

extern const char g_threadCountName1a8afd0[];

class ThreadPool_10a1a60;

extern ThreadPool_10a1a60* g_threadPool326fb78;

// Makes the object that derives from it the one instance.
class ThreadPoolBase_10a1a60
{
public:
    ThreadPoolBase_10a1a60();
    ~ThreadPoolBase_10a1a60();

    std::uint64_t unk00;  // 00
};

// Holds the number of worker threads for the physics engine; the other members start empty.
class ThreadPool_10a1a60 : public ThreadPoolBase_10a1a60
{
public:
    ThreadPool_10a1a60();  // compared: 0x10a1a60

    SettingT<INISettingCollection> iNumThreads;  // 08
    std::uint32_t                  unk20;        // 20
    std::uint32_t                  unk24;        // 24
    std::uint64_t                  unk28;        // 28
    std::uint64_t                  unk30;        // 30
};
static_assert(offsetof(ThreadPool_10a1a60, iNumThreads) == 0x08, "ThreadPool_10a1a60::iNumThreads offset");
static_assert(offsetof(ThreadPool_10a1a60, unk30) == 0x30, "ThreadPool_10a1a60::unk30 offset");

inline ThreadPoolBase_10a1a60::ThreadPoolBase_10a1a60()
{
    g_threadPool326fb78 = static_cast<ThreadPool_10a1a60*>(this);
}
