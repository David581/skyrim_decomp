// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Dispel: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, MagicTarget, Actor: STANDIN EXE_RTTI
// Form351940: STANDIN GUESS(low)
// Helper344ca0, Function151510, MagicTarget::Function5d0ed0, k_dword219e55c, unk08: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Form351940;

class TESObjectREFR {
public:
    virtual ~TESObjectREFR();
    std::uint8_t unk08[0x98];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference stand-in size");

class MagicTarget {
public:
    virtual ~MagicTarget();
    // Applies the parsed form to the target.
    void Function5d0ed0(Form351940* form, std::uint32_t* value, void* extra);  // 0x5d0ed0
};

class Actor : public TESObjectREFR, public MagicTarget {
public:
    ~Actor() override;
};

// Parses the console arguments into two forms.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, TESObjectREFR* ref, void* arg4, void* arg5, void* arg6, Form351940** outForm, void** outOther);  // 0x344ca0
// Unnamed form check taking the parsed form and the fifth argument.
bool Function151510(Form351940* form, void* arg5);  // 0x151510
extern const std::uint32_t k_dword219e55c;  // 0x219e55c

// Applies the parsed form to the actor and checks it against the fifth argument.
bool Dispel(void* arg1, void* arg2, TESObjectREFR* ref, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x351940
