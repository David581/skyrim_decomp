// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PlayerKnows: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::PlayerKnows
// Form33f4a0, ConsoleLog33f4a0: STANDIN GUESS(low)
// GetKnown, GetEditorID, Print, g_consoleShowOutput33f4a0, g_consoleLog33f4a0, g_labelTrue33f4a0, g_labelFalse33f4a0, g_fmt33f4a0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Form33f4a0
{
    virtual void        Slot00();
    virtual void        Slot01();
    virtual void        Slot02();
    virtual void        Slot03();
    virtual void        Slot04();
    virtual void        Slot05();
    virtual void        Slot06();
    virtual void        Slot07();
    virtual void        Slot08();
    virtual void        Slot09();
    virtual void        Slot0A();
    virtual void        Slot0B();
    virtual void        Slot0C();
    virtual void        Slot0D();
    virtual void        Slot0E();
    virtual void        Slot0F();
    virtual void        Slot10();
    virtual void        Slot11();
    virtual void        Slot12();
    virtual void        Slot13();
    virtual void        Slot14();
    virtual void        Slot15();
    virtual void        Slot16();
    virtual bool        GetKnown();
    virtual void        Slot18();
    virtual void        Slot19();
    virtual void        Slot1A();
    virtual void        Slot1B();
    virtual void        Slot1C();
    virtual void        Slot1D();
    virtual void        Slot1E();
    virtual void        Slot1F();
    virtual void        Slot20();
    virtual void        Slot21();
    virtual void        Slot22();
    virtual void        Slot23();
    virtual void        Slot24();
    virtual void        Slot25();
    virtual void        Slot26();
    virtual void        Slot27();
    virtual void        Slot28();
    virtual void        Slot29();
    virtual void        Slot2A();
    virtual void        Slot2B();
    virtual void        Slot2C();
    virtual void        Slot2D();
    virtual void        Slot2E();
    virtual void        Slot2F();
    virtual void        Slot30();
    virtual void        Slot31();
    virtual const char* GetEditorID();
};

struct ConsoleLog33f4a0
{
    void Print(const char* fmt, ...);
};

extern __declspec(thread) bool g_consoleShowOutput33f4a0;
extern ConsoleLog33f4a0*       g_consoleLog33f4a0;
extern const char              g_labelTrue33f4a0[];
extern const char              g_labelFalse33f4a0[];
extern const char              g_fmt33f4a0[];

// Checks whether the player knows the specified form and logs the status if console output is enabled.
bool PlayerKnows(void* ref, Form33f4a0* form, void* param2, double& result);  // compared: 0x33f4a0
