// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BSFixedString, BSAnimationGraphManager, IAnimationGraphManagerHolder, BSTSmartPointer, IVirtualMachine: EXE_RTTI
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder::GetAnimationGraphManager, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Functiona01990, BSFixedStringCI, BSAnimationGraphManager::NotifyAnimationGraph, BSAnimationGraphManager::refCount, Function118990, kText19957a8, kText19957d8, Slot00, Slot01, animGraphHolder, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSScript
{
    class IVirtualMachine;
}

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
    ~BSFixedString();                           // callee at 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BSFixedStringCI : public BSFixedString
{
public:
    // Copies a fixed string into a case-insensitive string wrapper.
    BSFixedStringCI(const BSFixedString& a_rhs) : BSFixedString(a_rhs) {}
};
static_assert(sizeof(BSFixedStringCI) == 0x8, "BSFixedStringCI size");

class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();

    bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // callee at 0xbc1600

    // volatile: _InterlockedExchangeAdd target on atomic reference count
    volatile long refCount;  // 08
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x08, "BSAnimationGraphManager::refCount offset");

template <class T>
class BSTSmartPointer
{
public:
    // Initializes an empty smart pointer.
    BSTSmartPointer() : ptr(nullptr) {}

    // Decrements the reference count and deletes the managed object on the last release.
    ~BSTSmartPointer()
    {
        T* obj = ptr;
        // atomic reference count decrement on smart-pointer release
        if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1)
        {
            delete obj;
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<BSAnimationGraphManager>) == 0x8, "BSTSmartPointer size");

class IAnimationGraphManagerHolder
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual bool GetAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02
};

class Actor
{
public:
    static void Functiona01990(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, const BSFixedString& a_eventName);  // compared: 0xa01990

    std::uint8_t                 unk00[56];      // 00
    IAnimationGraphManagerHolder animGraphHolder;  // 38
};
static_assert(offsetof(Actor, animGraphHolder) == 0x38, "Actor::animGraphHolder offset");

extern const char kText19957a8[];
extern const char kText19957d8[];

int  Function118990(char* a_buf, std::size_t a_size, const char* a_fmt, const char* a_arg);  // callee at 0x118990
void WritePapyrusLog(Actor* a_actor, const char* a_text, BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9cf6e0
