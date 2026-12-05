// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, IOManager, UIBlurManager, SkyrimVM, SkyrimSpeechRecognition: EXE_RTTI
// BGSSaveLoadManager::Function627620, IOManager::Functionfc70d0, UIBlurManager::Function98cae0 (as in the merged units of those addresses): GUESS(low)
// SkyrimVM::Function9e1ac0, SkyrimSpeechRecognition::Functiona66a90, Function4d45c0, Object4d45c0, Object4d45c0::Function11f3b30: GUESS(low)
// g_ioManager331f570, g_uiBlurManager3230018, g_skyrimVM21a36e0, g_speechRecognition32113e8, g_pending3223e6c: GUESS(low)
#pragma once

class IOManager
{
public:
    void Functionfc70d0();
};

class UIBlurManager
{
public:
    void Function98cae0();
};

class SkyrimVM
{
public:
    void Function9e1ac0();
};

class SkyrimSpeechRecognition
{
public:
    void Functiona66a90(bool enable);
};

// The object Function4d45c0 hands out; its class is not identified.
class Object4d45c0
{
public:
    void Function11f3b30();
};

Object4d45c0* Function4d45c0();

extern IOManager* g_ioManager331f570;
extern UIBlurManager* g_uiBlurManager3230018;
extern SkyrimVM* g_skyrimVM21a36e0;
extern SkyrimSpeechRecognition* g_speechRecognition32113e8;
extern bool g_pending3223e6c;

class BGSSaveLoadManager
{
public:
    // Runs a fixed sequence of subsystem calls and clears the pending flag once it has been handled.
    static void Function627620();  // compared: 0x627620
};
