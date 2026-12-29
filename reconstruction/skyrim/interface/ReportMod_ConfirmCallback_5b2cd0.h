// Source exposure: mixed (class names from the image RTTI; community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing, except the body named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReportMod_ConfirmCallback_5b2cd0: STANDIN EXE_RTTI; the class is ModManager::ReportMod_ConfirmCallback in the image, whose outer class has no shared declaration
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// RefCountBase_5b5470, String_5b5470, ButtonList_5b5470, g_buttonA_5b5470, g_buttonB_5b5470: from unmapped/support/FreeFunction_5b5470.h, labelled there
// MessageCallback_5b2cd0, CallbackPtr_5b2cd0, MessageBoxData_5b2cd0: GUESS(low) STANDIN; as in the same merged header, whose callback class frees its memory in a function of its own that the image does not have
// ReportMod_ConfirmCallback_5b2cd0::AskToReport, Run, IsString, IsTrue, entry, callback, refCount, bodyText, buttons, unk*, QueueMessageBox962a90, a_callback, a_data, a_size, a_entry, a_value, a_button: GUESS(low)
// g_reportBodyText20ae948, g_idName18eee40, g_reportedName18f4868: GUESS(low)
#pragma once

#include "bsscaleform/GFxValue.h"
#include "unmapped/support/FreeFunction_5b5470.h"

// What a message box calls when a button is pressed.
class MessageCallback_5b2cd0 : public RefCountBase_5b5470
{
public:
    MessageCallback_5b2cd0() {}
    virtual ~MessageCallback_5b2cd0();              // 00
    virtual void Run(std::int32_t a_button) = 0;  // 01

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(MessageCallback_5b2cd0) == 0x10, "MessageCallback_5b2cd0 size");

// Holds one reference to a callback.
class CallbackPtr_5b2cd0
{
public:
    CallbackPtr_5b2cd0& operator=(MessageCallback_5b2cd0* a_callback)
    {
        MessageCallback_5b2cd0* const old = callback;
        if (a_callback != old) {
            if (a_callback) {
                // atomic: the count is shared between threads
                _InterlockedIncrement(&a_callback->refCount);
            }
            callback = a_callback;
            // atomic: the count is shared between threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    MessageCallback_5b2cd0* callback;  // 00
};

class MessageBoxData_5b2cd0
{
public:
    MessageBoxData_5b2cd0();  // callee at 0x5821b0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t      unk00[2];  // 00
    String_5b5470      bodyText;  // 10
    ButtonList_5b5470  buttons;   // 20
    std::uint64_t      unk30;     // 30
    std::uint32_t      unk38;     // 38
    CallbackPtr_5b2cd0 callback;  // 40
    std::uint32_t      unk48;     // 48
};
static_assert(offsetof(MessageBoxData_5b2cd0, callback) == 0x40, "MessageBoxData_5b2cd0::callback offset");
static_assert(sizeof(MessageBoxData_5b2cd0) == 0x50, "MessageBoxData_5b2cd0 size");

void QueueMessageBox962a90(MessageBoxData_5b2cd0* a_data);  // callee at 0x962a90

// Reports the entry of a mod list after the player confirms it.
class ReportMod_ConfirmCallback_5b2cd0 : public MessageCallback_5b2cd0
{
public:
    explicit ReportMod_ConfirmCallback_5b2cd0(const GFxValue& a_entry) : entry(a_entry) {}
    ~ReportMod_ConfirmCallback_5b2cd0() override;  // 00

    void Run(std::int32_t a_button) override;  // 01; callee at 0x5b78e0

    static void AskToReport(const GFxValue& a_entry);  // compared: 0x5b2cd0

    GFxValue entry;  // 10
};
static_assert(sizeof(ReportMod_ConfirmCallback_5b2cd0) == 0x28, "ReportMod_ConfirmCallback_5b2cd0 size");

extern const char* g_reportBodyText20ae948;  // data at 0x20ae948
extern const char  g_idName18eee40[];        // text at 0x18eee40
extern const char  g_reportedName18f4868[];  // text at 0x18f4868
