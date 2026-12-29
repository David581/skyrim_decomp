// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; the pinned image listing; sibling bodies of the Fallout 4 decompilation named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSWin32SystemUtility, CCallbackImpl, CCallback, CCallResult, EncryptedAppTicketResponse_t: EXE_RTTI
// gameOverlayActivated, floatingTextInputDismissed, textInputDismissed, encryptedTicketResult: CRASHLOGGER_PDB(59818@2026.10.24); its members, renamed
// GameOverlayActivated_t, FloatingGamepadTextInputDismissed_t, GamepadTextInputDismissed_t, CCallbackBase: CRASHLOGGER_PDB(59818@2026.10.24)
// SteamAPI_UnregisterCallback, SteamAPI_UnregisterCallResult: OBSERVED; the names the image imports them under
// callbackFlags, callback, obj, func, apiCall: CRASHLOGGER_PDB(59818@2026.10.24)
// kRegistered, IsRegistered, Cancel, unk1D0: GUESS(low)
// The Steam declarations are partial stand-ins with the public Steamworks names; nothing is copied from the SDK. The merged header bsinput/BSWin32SystemUtility_159e950.h declares CCallResult without its destructor.
// Adapted bodies: none known in the declarations below. The origin check reports them as similar; those files were not opened while drafting and nothing was adapted from them then.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_1_o2.cpp:523 resembles CCallResult::~CCallResult (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141480000_1_o2.cpp:525 resembles CCallResult::Cancel (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSSystemUtility_1599550.h"

extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void* a_callback);
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(void* a_callback, std::uint64_t a_call);

struct GameOverlayActivated_t;
struct FloatingGamepadTextInputDismissed_t;
struct GamepadTextInputDismissed_t;
struct EncryptedAppTicketResponse_t;

// What Steam calls back into.
class CCallbackBase
{
public:
    // Set while Steam holds this object.
    static constexpr std::uint8_t kRegistered = 1;

    virtual void Unk_00();  // 00

    bool IsRegistered() const { return (callbackFlags & kRegistered) != 0; }

    std::uint8_t callbackFlags;  // 08
    std::int32_t callback;       // 0C
};
static_assert(sizeof(CCallbackBase) == 0x10, "CCallbackBase size");

// A callback for an event of the given size; Steam forgets it when it goes away.
template <int EventSize>
class CCallbackImpl : public CCallbackBase
{
public:
    ~CCallbackImpl()
    {
        if (IsRegistered()) {
            SteamAPI_UnregisterCallback(this);
        }
    }

    void Unk_00() override;  // 00
};

// Routes a Steam event to a member function.
template <class T, class Event, int EventSize>
class CCallback : public CCallbackImpl<EventSize>
{
public:
    T* obj;                   // 10
    void (T::*func)(Event*);  // 18
};

// Routes the result of one Steam call to a member function.
template <class T, class Result>
class CCallResult : public CCallbackBase
{
public:
    ~CCallResult() { Cancel(); }

    void Unk_00() override;  // 00

    // Stops waiting for the call.
    void Cancel()
    {
        if (apiCall != 0) {
            SteamAPI_UnregisterCallResult(this, apiCall);
            apiCall = 0;
        }
    }

    std::uint64_t apiCall;           // 10
    T* obj;                          // 18
    void (T::*func)(Result*, bool);  // 20
};

class BSWin32SystemUtility : public BSSystemUtility
{
public:
    BSWin32SystemUtility();

    // The destructor is the implicit one: the members take back what they registered with Steam. Its deleting form is compared: 0x159ec40

    CCallback<BSWin32SystemUtility, GameOverlayActivated_t, 1>              gameOverlayActivated;        // 128
    CCallback<BSWin32SystemUtility, FloatingGamepadTextInputDismissed_t, 1> floatingTextInputDismissed;  // 150
    CCallback<BSWin32SystemUtility, GamepadTextInputDismissed_t, 8>         textInputDismissed;          // 178
    CCallResult<BSWin32SystemUtility, EncryptedAppTicketResponse_t>         encryptedTicketResult;       // 1A0
    std::uint8_t                                                            unk1D0[0x40];                // 1D0
};
static_assert(sizeof(BSWin32SystemUtility) == 0x210, "the size the deleting destructor frees");
