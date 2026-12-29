// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: the Sound body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141440000_d_o2.cpp:691
// Adapted bodies: the origin check reports Variable::~Variable as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413857f0.cpp:54 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SoundCallbackMgr, WaitForSoundFinished: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayAndWait, SetPosition, SetObjectToFollow, BSSoundHandle::Play, sub_140beee70: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, soundID, assumeSuccess, state, BSAudioManager, TESForm, formID, TESObjectREFR, Get3D2, OBJ_REFR, location, data, NiPoint3, NiAVObject, TESSound, TypeInfo, RawType, kBool, Variable, varType, value, Cleanup, Severity, kError, a_type, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the code uses are declared
// VM, TraceStack, Functioncca610, Slot00-Slot6F, rawType, tag, g_soundCallbackMgr_3259130, kText19b13b8, kText19b13e0, kText19b1400, kText19b1428, kPlayFlags, unk00, unk08, unk18, unk20, a_vm, a_stackId, a_stackID, a_self, a_source, a_str, a_severity, a_handle, a_formId, a_buildFlags, a_object, a_x, a_y, a_z, a_soundID, info, node, id, handle: GUESS(low)
// ReturnFromLatent: GUESS(low); not declared under this name and scope in the cited sources
// papyrus::Sound: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

enum class Severity : std::uint32_t
{
    kError = 2
};

class TypeInfo
{
public:
    enum class RawType : std::uint32_t
    {
        kBool = 5
    };

    // Constructs an empty type descriptor.
    TypeInfo() :
        rawType(0)
    {}

    // Constructs a type descriptor with the given raw type.
    explicit TypeInfo(RawType a_type) :
        rawType(0)
    {
        tag = a_type;
    }

    union
    {
        std::uint64_t rawType;  // 00
        RawType       tag;      // 00
    };
};
static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

class Variable
{
public:
    // Constructs a boolean script value.
    explicit Variable(bool a_val)
    {
        const TypeInfo info(TypeInfo::RawType::kBool);
        varType = info;
        value = a_val;
    }

    // Releases what the value holds.
    ~Variable() { Cleanup(); }

    void Cleanup();  // callee at 0x1491a00

    TypeInfo      varType;  // 00
    std::uint64_t value;    // 08
};
static_assert(offsetof(Variable, value) == 0x8, "Variable::value offset");

class VM
{
public:
    virtual void Slot00();                                                                    // 00
    virtual void Slot01();                                                                    // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
    virtual void Slot03();                                                                 // 03
    virtual void Slot04();                                                                 // 04
    virtual void Slot05();                                                                 // 05
    virtual void Slot06();                                                                 // 06
    virtual void Slot07();                                                                 // 07
    virtual void Slot08();                                                                 // 08
    virtual void Slot09();                                                                 // 09
    virtual void Slot0A();                                                                 // 0A
    virtual void Slot0B();                                                                 // 0B
    virtual void Slot0C();                                                                 // 0C
    virtual void Slot0D();                                                                 // 0D
    virtual void Slot0E();                                                                 // 0E
    virtual void Slot0F();                                                                 // 0F
    virtual void Slot10();                                                                 // 10
    virtual void Slot11();                                                                 // 11
    virtual void Slot12();                                                                 // 12
    virtual void Slot13();                                                                 // 13
    virtual void Slot14();                                                                 // 14
    virtual void Slot15();                                                                 // 15
    virtual void Slot16();                                                                 // 16
    virtual void Slot17();                                                                 // 17
    virtual void Slot18();                                                                 // 18
    virtual void Slot19();                                                                 // 19
    virtual void Slot1A();                                                                 // 1A
    virtual void Slot1B();                                                                 // 1B
    virtual void Slot1C();                                                                 // 1C
    virtual void Slot1D();                                                                 // 1D
    virtual void Slot1E();                                                                 // 1E
    virtual void Slot1F();                                                                 // 1F
    virtual void Slot20();                                                                 // 20
    virtual void Slot21();                                                                 // 21
    virtual void Slot22();                                                                 // 22
    virtual void Slot23();                                                                 // 23
    virtual void Slot24();                                                                 // 24
    virtual void Slot25();                                                                 // 25
    virtual void Slot26();                                                                 // 26
    virtual void Slot27();                                                                 // 27
    virtual void Slot28();                                                                 // 28
    virtual void Slot29();                                                                 // 29
    virtual void Slot2A();                                                                 // 2A
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const Variable& a_val);              // 2B
};

class NiAVObject;

class NiPoint3
{
public:
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0
    void SetObjectToFollow(NiAVObject* a_object);       // callee at 0xcc9bb0
    bool Play();                                         // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(offsetof(BSSoundHandle, state) == 0x8, "BSSoundHandle::state offset");
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610

    void sub_140beee70(BSSoundHandle* a_handle, std::uint32_t a_formId, std::uint32_t a_buildFlags);  // callee at 0xccb0e0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0xC];  // 08
    std::uint32_t formID;      // 14
    std::uint8_t  unk18[0x8];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESSound : public TESForm
{
};

struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    std::uint8_t unk20[0x20];  // 20
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

extern const char kText19b13b8[];
extern const char kText19b13e0[];
extern const char kText19b1400[];
extern const char kText19b1428[];

// The script stacks that wait for a sound to end.
class SoundCallbackMgr
{
public:
    bool WaitForSoundFinished(std::uint32_t a_soundID, std::uint32_t a_stackID, VM* a_vm);  // callee at 0x9cd360
};

extern SoundCallbackMgr* g_soundCallbackMgr_3259130;

namespace papyrus
{
    class Sound
    {
    public:
        static bool PlayAndWait(VM* a_vm, std::uint32_t a_stackId, TESSound* a_self, TESObjectREFR* a_source);  // compared: 0xa627b0
    };
}
