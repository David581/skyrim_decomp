// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: declarations written by hand from the pinned image listing and the CrashLogger names.
// SPDX-License-Identifier: CC0-1.0
// 0x37d5b0 ConsoleFunc::handler::ToggleAR
// 0x37d610 ConsoleFunc::handler::ToggleAVL
// 0x37d670 ConsoleFunc::handler::ToggleBC
// 0x37d6d0 ConsoleFunc::handler::ToggleIBLF
// 0x37d730 ConsoleFunc::handler::ToggleBCS
// 0x37d790 ConsoleFunc::handler::ToggleCLFVL
// 0x37d7f0 ConsoleFunc::handler::ToggleCSRCS
// 0x37d850 ConsoleFunc::handler::ToggleDS
// 0x37d8b0 ConsoleFunc::handler::ToggleIBEPF
// 0x37d910 ConsoleFunc::handler::ToggleLC
// 0x37d970 ConsoleFunc::handler::TogglePNCS
// ConsoleFunc, ConsoleFunc::handler, the handler members named above: CRASHLOGGER_PDB(59818@2026.10.24)
// handler: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// ToggleState08, ToggleState10, ToggleState18, ToggleState30, ToggleState40: GUESS(low); the flag offsets the bodies spell
// DisplaySettings: GUESS(low); only the pointer table at 0x168 is observed
// g_displaySettings, g_console, g_toggleOn, g_toggleOff, g_msgAR, g_msgAVL, g_msgBC, g_msgIBLF, g_msgBCS, g_msgCLFVL, g_msgCSRCS, g_msgDS, g_msgIBEPF, g_msgLC, g_msgPNCS: GUESS(low)
#pragma once

#include <cstdint>

// The eleven slots point at different settings records; each handler observes only the
// record's own flag byte, at the offset its body spells.
struct ToggleState08
{
    std::uint8_t reserved[0x08];
    bool         enabled;
};

struct ToggleState10
{
    std::uint8_t reserved[0x10];
    bool         enabled;
};

struct ToggleState18
{
    std::uint8_t reserved[0x18];
    bool         enabled;
};

struct ToggleState30
{
    std::uint8_t reserved[0x30];
    bool         enabled;
};

struct ToggleState40
{
    std::uint8_t reserved[0x40];
    bool         enabled;
};

// The settings record the handlers reach through one global pointer; the eleven
// toggle slots they use are the pointer table at 0x168.
struct DisplaySettings
{
    std::uint8_t reserved[0x168];  // 000
    void*        toggles[11];      // 168
};

extern DisplaySettings* g_displaySettings;
extern void*            g_console;

// The status texts and the per-toggle message formats are data in the image; their
// text is not reproduced here, each declaration binds to the address the image uses.
extern const char g_toggleOn[];
extern const char g_toggleOff[];
extern const char g_msgAR[];
extern const char g_msgAVL[];
extern const char g_msgBC[];
extern const char g_msgIBLF[];
extern const char g_msgBCS[];
extern const char g_msgCLFVL[];
extern const char g_msgCSRCS[];
extern const char g_msgDS[];
extern const char g_msgIBEPF[];
extern const char g_msgLC[];
extern const char g_msgPNCS[];

void ConsoleMessage(void* a_console, const char* a_format, const char* a_text);

class ConsoleFunc
{
public:
    class handler
    {
    public:
        bool ToggleAR();
        bool ToggleAVL();
        bool ToggleBC();
        bool ToggleIBLF();
        bool ToggleBCS();
        bool ToggleCLFVL();
        bool ToggleCSRCS();
        bool ToggleDS();
        bool ToggleIBEPF();
        bool ToggleLC();
        bool TogglePNCS();
    };
};
