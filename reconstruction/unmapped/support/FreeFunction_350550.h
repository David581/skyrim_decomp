// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SetAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref350550, Arg350550, Sink350550, Queue350550, Counter350550: STANDIN GUESS(low)
// Helper344ca0, Function2e73a0, Function6675a0, Function1c3680, g_sink31dfb70, g_queue3242650, g_counter219ded8, k_fmt183dfe0, Function350550_tls_0x600, unk00, unk14, GetName, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Arg350550 {
    std::uint8_t  unk00[0x14];
    std::uint32_t unk14;
};

class Ref350550 {
public:
    virtual ~Ref350550();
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
    // Returns the display name of the reference.
    virtual const char* GetName();
};

struct Sink350550 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

struct Queue350550 {
    // Queues a change of the given kind for the reference.
    void Function6675a0(std::uint32_t kind, Ref350550* ref, std::int32_t axis, double value);  // 0x6675a0
};

struct Counter350550 {
    // Records the given identifier.
    void Function1c3680(std::uint32_t id);  // 0x1c3680
};

// Parses the console arguments into an axis and a value.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, Ref350550* ref, void* arg4, Arg350550* arg5, void* arg6, signed char* outAxis, float* outValue);  // 0x344ca0
// Unnamed query whether the reference is pending.
bool Function2e73a0(Ref350550* ref);  // 0x2e73a0
extern Sink350550* g_sink31dfb70;  // 0x31dfb70
extern Queue350550* g_queue3242650;  // 0x3242650
extern Counter350550* g_counter219ded8;  // 0x219ded8
extern const char k_fmt183dfe0[];
__declspec(thread) extern bool Function350550_tls_0x600;

// Rotates the reference.
bool SetAngle(void* arg1, void* arg2, Ref350550* ref, void* arg4, Arg350550* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x350550
