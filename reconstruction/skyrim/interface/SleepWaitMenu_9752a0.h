// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: project PR #4698 revised with menu fields and a mutable fade parameter from the pinned build.
// SleepWaitMenu_9752a0, SleepWaitMenu_9752a0::OnConfirm, SleepWaitMenu_9752a0::unk00, SleepWaitMenu_9752a0::unk34: GUESS(low) STANDIN
// Args_9752a0, Args_9752a0::unk00, Args_9752a0::menu, Args_9752a0::unk20, Args_9752a0::values, Value_9752a0, Value_9752a0::unk00, Value_9752a0::number: GUESS(low) STANDIN
// Strings_9752a0, Strings_9752a0::unk000, Strings_9752a0::unk138, Strings_9752a0::unk140, Strings_9752a0::unk1f8, String_9752a0, String_9752a0::data: GUESS(low) STANDIN
// MessageQueue_21a05c0, MessageQueue_21a05c0::HasMessage_116e0d0, Player_3230778, Player_3230778::StartSleeping_741370, SendFade_98dd00, g_messageQueue_21a05c0, g_strings_21a05c8, g_player_3230778: GUESS(low) STANDIN
// PlaySound, StartWaiting, timer, isSleeping, isActive: CRASHLOGGER_PDB(59818@2026.10.24)
// g_fadeDuration_20bb900: GUESS(low); passed to the fader before sleeping
#pragma once

#include <cstdint>

// An interned string handle.
struct String_9752a0
{
    const char* data;  // 00
};

// A table of interned strings; only the two this function reads are shown.
struct Strings_9752a0
{
    std::uint8_t unk000[0x138];  // 000
    String_9752a0 unk138;  // 138
    std::uint8_t unk140[0xB8];  // 140
    String_9752a0 unk1f8;  // 1F8
};

struct MessageQueue_21a05c0
{
    bool HasMessage_116e0d0(const String_9752a0* a_name, std::uint32_t a_mode);
};

struct Player_3230778
{
    void StartSleeping_741370(std::int32_t a_hours);
    void StartWaiting(std::int32_t a_hours);
};

extern float g_fadeDuration_20bb900;
extern MessageQueue_21a05c0* g_messageQueue_21a05c0;
extern Strings_9752a0* g_strings_21a05c8;
extern Player_3230778* g_player_3230778;

void PlaySound(const char* a_sound);
void SendFade_98dd00(bool a_arg1, bool a_arg2, float a_arg3, bool a_arg4, float a_arg5);

// One argument value passed from the interface script.
struct Value_9752a0
{
    std::uint8_t unk00[0x10];  // 00
    double number;  // 10
};

struct SleepWaitMenu_9752a0;

// The arguments of an interface callback.
struct Args_9752a0
{
    std::uint8_t unk00[0x18];  // 00
    SleepWaitMenu_9752a0* menu;  // 18
    std::uint8_t unk20[0x8];  // 20
    const Value_9752a0* values;  // 28
};

// A partial view of the menu the callback belongs to.
struct SleepWaitMenu_9752a0
{
    static void OnConfirm(const Args_9752a0& a_args);

    std::uint8_t unk00[0x30];  // 00
    float timer;  // 30
    std::uint8_t unk34[0x1C];  // 34
    bool isSleeping;  // 50
    bool isActive;  // 51
};
