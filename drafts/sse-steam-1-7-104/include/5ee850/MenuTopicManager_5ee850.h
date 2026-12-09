// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer's release and BSHandleRefObject::DecRefCount resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h and include/RE/B/BSHandleRefObject.h (release and delete when the masked count reaches zero), MIT; those bodies were not opened for this unit. NiPointer's release also resembles the sibling bodies cited below (CC0-1.0), which were not opened.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// MenuTopicManager, BSTEventSink, MenuOpenCloseEvent, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// MenuTopicManager::ProcessMenuOpenCloseEvent, MenuTopicManager::shutMenu, MenuTopicManager::closeInProgress: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager::speaker, MenuOpenCloseEvent::menuName, MenuOpenCloseEvent::opening, BSFixedString, InterfaceStrings, InterfaceStrings::dialogueMenu, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSTEventSource, NiPointer, ObjectRefHandle, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LookupReferenceByHandle, g_interfaceStrings21a05c8, InterfaceStrings::gap00, MenuTopicManager::gap08, MenuTopicManager::gap6C, MenuTopicManager::gapB4, MenuTopicManager::gapBC, BSFixedString::text, ObjectRefHandle::bits, TESForm::gap08, BSHandleRefObject::useCount, BSHandleRefObject::pad0C, NiPointer::held, MenuOpenCloseEvent::spare09, incoming, sender, handle, out, speakerRef, gap00: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t gap08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The low ten bits count references; the bits above them carry handle state, and the
        // count is an interlocked counter.
        if ((_InterlockedDecrement(&useCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long useCount;
    std::uint32_t pad0C;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        held(nullptr)
    {
    }

    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    explicit operator bool() const { return held != nullptr; }

    T* held;
};

struct ObjectRefHandle
{
    std::uint32_t bits;
};

bool LookupReferenceByHandle(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& out);

struct BSFixedString
{
    bool operator==(const BSFixedString& other) const { return text == other.text; }

    const char* text;
};

class InterfaceStrings
{
public:
    std::uint8_t gap00[0x98];
    // 98
    BSFixedString dialogueMenu;
};
extern InterfaceStrings* g_interfaceStrings21a05c8;

struct MenuOpenCloseEvent
{
    // 00
    BSFixedString menuName;
    // 08
    bool opening;
    std::uint8_t spare09[0x7];
};

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* incoming, BSTEventSource<Event>* sender) = 0;
};

class MenuTopicManager : public BSTEventSink<MenuOpenCloseEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* incoming, BSTEventSource<MenuOpenCloseEvent>* sender) override;

    std::uint8_t gap08[0x60];
    // 68
    ObjectRefHandle speaker;
    std::uint8_t gap6C[0x47];
    // B3
    bool shutMenu;
    std::uint8_t gapB4[0x7];
    // BB
    bool closeInProgress;
    std::uint8_t gapBC[0x1C];
};
static_assert(sizeof(MenuTopicManager) == 0xD8, "manager footprint");
