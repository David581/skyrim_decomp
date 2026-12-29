// Source exposure: mixed (the image's run-time type information; the sibling Fallout 4 decompilation; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the function at 0x14292c5f0); offsets and slots from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142920000_c_o2.cpp:926
// BSSystemUtility, BSSysInfoSystemUtility, BSDiscBootSystemUtility, BSWin32SaveDataSystemUtility, BSSystemUtilitiesStrings, BSWin32GameDataSystemUtility, BSCacheDriveSystemUtility: EXE_RTTI; the parts are partial views with only the slots up to the one called
// BSSystemUtility_1599310: STANDIN GUESS(low); the class is BSSystemUtility, whose merged header declares its members but not its virtual functions
// Destroy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSWin32SaveDataSystemUtility::GetSingleton, BSWin32SaveDataSystemUtility::Unk_03, BSWin32SaveDataSystemUtility::Unk_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reset, BSSysInfoSystemUtility::GetSingleton, Unk_01, Unk_02, BSSystemUtility_1599310::Unk_03, BSSystemUtility_1599310::Unk_04, Unk_05, Unk_06: GUESS(low)
#pragma once

#include "bssystem/BSSystemUtility_1599550.h"

// Knows about the machine and its system software.
class BSSysInfoSystemUtility
{
public:
    static BSSysInfoSystemUtility* GetSingleton();  // callee at 0x159dfc0

    void Reset();  // callee at 0x159e080
};

// Knows whether the game was started from a disc.
class BSDiscBootSystemUtility
{
public:
    static BSDiscBootSystemUtility* GetSingleton();  // callee at 0x159efb0

    virtual ~BSDiscBootSystemUtility();  // 00
    virtual void Unk_01();               // 01
    virtual void Unk_02();               // 02
};

// Looks after the saved games.
class BSWin32SaveDataSystemUtility
{
public:
    static BSWin32SaveDataSystemUtility* GetSingleton();  // callee at 0x159a8d0

    virtual ~BSWin32SaveDataSystemUtility();  // 00
    virtual void Unk_01();                    // 01
    virtual void Unk_02();                    // 02
    virtual void Unk_03();                    // 03
    virtual void Unk_04();                    // 04
};

// Holds the texts of the system messages.
class BSSystemUtilitiesStrings
{
public:
    static BSSystemUtilitiesStrings* GetSingleton();  // callee at 0x159db80

    virtual ~BSSystemUtilitiesStrings();  // 00
    virtual void Unk_01();                // 01
    virtual void Unk_02();                // 02
};

// Looks after downloaded game data.
class BSWin32GameDataSystemUtility
{
public:
    static BSWin32GameDataSystemUtility* GetSingleton();  // callee at 0x15999d0

    void Reset();  // callee at 0x1599b80
};

// Looks after the cache drive.
class BSCacheDriveSystemUtility
{
public:
    static BSCacheDriveSystemUtility* GetSingleton();  // callee at 0x159edf0

    void Reset();  // callee at 0x159ef00
};

class BSSystemUtility_1599310 : public BSSystemUtility
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06

    void Destroy();  // compared: 0x1599310
};
