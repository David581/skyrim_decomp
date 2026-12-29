// Source exposure: binary-analysis (pinned image listing and this project's binary-analysis unit Owner90d470_90d470).
// Code origin: reconstructed from the listing using the merged binding array search pattern.
// SPDX-License-Identifier: CC0-1.0
// HandleButtons90df60, Event90df60, Binding90df60, ActiveMenus90df60, InputState90df60: GUESS(low) STANDIN
// g_enabled90df60, g_menus90df60, g_input90df60, Modifiers90df60, g_modifiers90df60, leftFirst, leftSecond, leftThird, rightFirst, rightSecond, rightThird, g_bindings90df60, g_count90df60: GUESS(low)
// Function909f90: GUESS(low); as in unmapped/support/FreeFunction_909f90.h
// device, type, next, key, value, duration, command, modifiers, count, blocked, unk*, Button, GetButton, Matches, held, FindBinding, first, events, event, button, id, index, handled, i, none, result, binding, text: GUESS(low)
#pragma once

#include <cstdint>

struct Event90df60
{
    std::uint8_t unk00[8];
    unsigned device;
    unsigned type;
    Event90df60* next;

    struct Button* GetButton();
};

struct Button : Event90df60
{
    std::uint8_t unk18[8];
    unsigned key;
    unsigned unk24;
    float value;
    float duration;
};

// Only button events carry key and timing data.
inline Button* Event90df60::GetButton()
{
    return type == 0 ? static_cast<Button*>(this) : nullptr;
}

struct Binding90df60
{
    std::uint8_t unk00[0x10];
    const char* command;
    std::uint8_t unk18[8];
    unsigned device;
    unsigned key;
    unsigned modifiers;

    // All parts of a binding must match the current event.
    bool Matches(unsigned id, unsigned held, const Button& button) const
    {
        return key == id && modifiers == held && device == button.device;
    }
};
static_assert(sizeof(Binding90df60) == 0x30, "binding stride");

struct ActiveMenus90df60
{
    std::uint8_t unk00[0x160];
    unsigned count;
};

struct InputState90df60
{
    std::uint8_t unk00[0x128];
    std::uint8_t blocked;
};

extern bool g_enabled90df60;  // data at 0x20ba958
extern ActiveMenus90df60* g_menus90df60;  // data at 0x219e5c0
extern InputState90df60* g_input90df60;  // data at 0x31a5690
struct Modifiers90df60
{
    unsigned leftFirst;
    unsigned leftSecond;
    unsigned leftThird;
    unsigned rightFirst;
    unsigned rightSecond;
    unsigned rightThird;
};
extern Modifiers90df60 g_modifiers90df60;  // data at 0x20ba968
extern Binding90df60* g_bindings90df60;  // data at 0x3256050
extern unsigned g_count90df60;  // data at 0x3256060
void Function909f90(const char*);  // callee at 0x909f90
unsigned HandleButtons90df60(void*, Event90df60** events);
