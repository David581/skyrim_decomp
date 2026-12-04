// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, sibling symbol-file names labelled below).
// Code origin: original, from the pinned image listing.
// TESDialoguePackageData, TESDialoguePackageData::TESDialoguePackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// fFov, ptopic, pTargetLocation, bNOHeadtracking, bDoNotControlTarget, fDistanceStartTalking, bSayTo, eTriggerType: SYMBOLS(fo4-pdb)
// unk22, unk23, unk29, unk2A, unk2B: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstdint>

class TESTopic;
class PackageLocation;

class TESDialoguePackageData
{
public:
    TESDialoguePackageData();                 // 00 constructor
    virtual ~TESDialoguePackageData();        // 00 vftable slot 0

    float fFov;                               // 08
    TESTopic* ptopic;                         // 10
    PackageLocation* pTargetLocation;         // 18
    bool bNOHeadtracking;                     // 20
    bool bDoNotControlTarget;                 // 21
    std::uint8_t unk22;                       // 22
    std::uint8_t unk23;                       // 23
    float fDistanceStartTalking;              // 24
    bool bSayTo;                              // 28
    std::uint8_t unk29;                       // 29
    std::uint8_t unk2A;                       // 2A
    std::uint8_t unk2B;                       // 2B
    std::uint32_t eTriggerType;               // 2C
};
