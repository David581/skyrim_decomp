// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// UnLock: CRASHLOGGER_PDB(59818@2026.10.24)
// Reference358dc0, Lock358dc0, Sink358dc0: STANDIN GUESS(low)
// Helper344ca0, Function301360, Function180d30, Function2df840, Function301090, Function191c00, Function2f0b30, g_sink31dfb70, k_fmt183e338, Function358dc0_tls_0x600, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Lock358dc0;
struct Extra358dc0;

class Reference358dc0 {
public:
    virtual ~Reference358dc0();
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
    // Applies a state change to the reference.
    virtual void Slot24(bool flag);
};

struct Sink358dc0 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Parses the console arguments into a lock level.
bool Helper344ca0(void* arg1, void* arg2, void* arg8, Reference358dc0* ref, void* arg4, void* arg5, void* arg6, std::int32_t* outLevel);  // 0x344ca0
// Unnamed accessor returning the lock data of a reference, or null.
Lock358dc0* Function301360(Reference358dc0* ref);  // 0x301360
// Unnamed lock operation clearing the lock flags.
void Function180d30(Lock358dc0* lock, bool flag);  // 0x180d30
// Unnamed reference operation run before the lock change.
void Function2df840(Reference358dc0* ref);  // 0x2df840
// Unnamed accessor returning the extra data of a reference, or null.
Extra358dc0* Function301090(Reference358dc0* ref);  // 0x301090
// Unnamed extra data operation tying it to the reference.
void Function191c00(Extra358dc0* extra, Reference358dc0* ref, bool flag);  // 0x191c00
// Unnamed accessor returning the display name of a reference.
const char* Function2f0b30(Reference358dc0* ref);  // 0x2f0b30
extern Sink358dc0* g_sink31dfb70;  // 0x31dfb70
extern const char k_fmt183e338[];
__declspec(thread) extern bool Function358dc0_tls_0x600;

// Unlocks the reference.
bool UnLock(void* arg1, void* arg2, Reference358dc0* ref, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x358dc0
