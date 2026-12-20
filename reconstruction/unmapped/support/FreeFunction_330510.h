// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetStartingPos: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref330510, NiPoint3: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Ref330510::Slot00, Ref330510::Slot01, Ref330510::Slot02, Ref330510::Slot03, Ref330510::Slot04, Ref330510::Slot05, Ref330510::Slot06, Ref330510::Slot07, Ref330510::Slot08, Ref330510::Slot09, Ref330510::Slot0A, Ref330510::Slot0B, Ref330510::Slot0C, Ref330510::Slot0D, Ref330510::Slot0E, Ref330510::Slot0F, Ref330510::Slot10, Ref330510::Slot11, Ref330510::Slot12, Ref330510::Slot13, Ref330510::Slot14, Ref330510::Slot15, Ref330510::Slot16, Ref330510::Slot17, Ref330510::Slot18, Ref330510::Slot19, Ref330510::Slot1A, Ref330510::Slot1B, Ref330510::Slot1C, Ref330510::Slot1D, Ref330510::Slot1E, Ref330510::Slot1F, Ref330510::Slot20, Ref330510::Slot21, Ref330510::Slot22, Ref330510::Slot23, Ref330510::Slot24, Ref330510::Slot25, Ref330510::Slot26, Ref330510::Slot27, Ref330510::Slot28, Ref330510::Slot29, Ref330510::Slot2A, Ref330510::Slot2B, Ref330510::Slot2C, Ref330510::Slot2D, Ref330510::Slot2E, Ref330510::Slot2F, Ref330510::Slot30, Ref330510::Slot31, Ref330510::Slot32, Ref330510::Slot33, Ref330510::Slot34, Ref330510::Slot35, Ref330510::Slot36, Ref330510::Slot37, Ref330510::Slot38, Ref330510::Slot39, Ref330510::Slot3A, Ref330510::Slot3B, Ref330510::Slot3C, Ref330510::Slot3D, Ref330510::Slot3E, Ref330510::Slot3F, Ref330510::Slot40, Ref330510::Slot41, Ref330510::Slot42, Ref330510::Slot43, Ref330510::Slot44, Ref330510::Slot45, Ref330510::Slot46, Ref330510::Slot47, Ref330510::Slot48, Ref330510::Slot49, Ref330510::Slot4A, Ref330510::Slot4B, Ref330510::Slot4C, Ref330510::Slot4D, Ref330510::Slot4E, Ref330510::Slot4F, Ref330510::Slot50, Ref330510::Slot51, Ref330510::Slot52, Ref330510::GetStartingPosition, g_fmt1836de0: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct Ref330510 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    // Writes the reference's starting position.
    virtual void GetStartingPosition(NiPoint3* out);
};

// Console format string for the condition result.
extern const char g_fmt1836de0[];  // 0x1836de0

// Reports one starting-position axis, selected by its letter.
bool GetStartingPos(Ref330510* ref, std::int64_t axis, void* param2, double* result);  // compared: 0x330510
