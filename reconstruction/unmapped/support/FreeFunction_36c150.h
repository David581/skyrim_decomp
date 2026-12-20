// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// RevertFormList: CRASHLOGGER_PDB(59818@2026.10.24)
// Form36c150, Sink36c150: STANDIN GUESS(low)
// Helper344ca0, Function3203a0, g_sink31dfb70, k_fmt183f160, k_fmt183f140, Function36c150_tls_0x600, formType, unk08, GetName, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class Form36c150 {
public:
    virtual ~Form36c150();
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
    // Returns the display name of the form.
    virtual const char* GetName();
    std::uint8_t unk08[0x12];
    std::uint8_t formType;
};
static_assert(offsetof(Form36c150, formType) == 0x1A, "formType sits at 0x1A");

struct Sink36c150 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Parses the console arguments into a form.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, void* arg3, void* arg4, void* arg5, void* arg6, Form36c150** outForm);  // 0x344ca0
// Unnamed form list operation.
void Function3203a0(Form36c150* form);  // 0x3203a0
extern Sink36c150* g_sink31dfb70;  // 0x31dfb70
extern const char k_fmt183f160[];
extern const char k_fmt183f140[];
__declspec(thread) extern bool Function36c150_tls_0x600;

// Reverts a form list to its saved state.
bool RevertFormList(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, double* result, void* arg8);  // compared: 0x36c150
