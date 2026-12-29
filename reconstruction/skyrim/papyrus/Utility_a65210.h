// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation f4_decomp; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: the Utility body is adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141450000_1_f5.cpp:53
// Adapted bodies: the origin check reports Variable::~Variable as similar to powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413857f0.cpp:54 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Calendar, GetDateFromDaysPassed, GetHourFromDaysPassed, GetMinutesFromDaysPassed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GameTimeToString: CRASHLOGGER_PDB(59818@2026.10.24)
// Variable, varType, value, Cleanup, TypeInfo, RawType, kString, BSFixedString, _data, a_type, a_string: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members the code uses are declared
// papyrus::Utility, VM, Slot00-Slot2A, rawType, tag, Function14906d0, CalendarDate, dayOfYear, year, kDateFormat_19b2470, kTextSize, MakeString, a_buffer, a_size, a_format, a_text, a_vm, a_stackId, a_stackID, a_val, a_self, a_gameTime, a_date, a_daysPassed, date, hour, minutes, text, result: GUESS(low)
// GetYear, GetDay, GetMonth, ReturnFromLatent: GUESS(low); not declared under this name and scope in the cited sources
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString();                     // callee at 0xeb1100

    const char* _data;  // 00
};

class TypeInfo
{
public:
    enum class RawType : std::uint32_t
    {
        kString = 2
    };

    // A type tag that starts cleared, then takes the raw type in its low word.
    explicit TypeInfo(RawType a_type) : rawType(0) { tag = a_type; }

    union
    {
        std::uint64_t rawType;  // 00
        RawType       tag;  // 00
    };
};
static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

class Variable
{
public:
    // An empty value of the given type.
    explicit Variable(const TypeInfo& a_type) : varType(a_type), value(0) {}
    // Releases what the value holds.
    ~Variable() { Cleanup(); }

    void Function14906d0(const BSFixedString& a_text);  // callee at 0x14906d0
    void Cleanup();                                       // callee at 0x1491a00

    TypeInfo      varType;  // 00
    std::uint64_t value;    // 08
};
static_assert(offsetof(Variable, value) == 0x8, "Variable::value offset");

class VM
{
public:
    virtual void Slot00();  // 00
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
    virtual void ReturnFromLatent(std::uint32_t a_stackID, const Variable& a_val);  // 2B
};

// A day of a year.
class CalendarDate
{
public:
    CalendarDate();   // callee at 0x222cc0
    ~CalendarDate();  // callee at 0x222d50

    std::uint16_t GetYear() const;   // callee at 0x222d70
    std::uint16_t GetDay() const;    // callee at 0x222e80
    std::uint32_t GetMonth() const;  // callee at 0x222ee0

    std::uint16_t dayOfYear;  // 00
    std::uint16_t year;       // 02
};
static_assert(sizeof(CalendarDate) == 0x4, "CalendarDate size");

class Calendar
{
public:
    static void  GetDateFromDaysPassed(CalendarDate& a_date, float a_daysPassed);  // callee at 0x646470
    static float GetHourFromDaysPassed(float a_daysPassed);                        // callee at 0x646550
    static float GetMinutesFromDaysPassed(float a_daysPassed);                     // callee at 0x646580
};

extern const char kDateFormat_19b2470[];

int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

namespace papyrus
{
    class Utility
    {
    public:
        static bool GameTimeToString(VM* a_vm, std::uint32_t a_stackId, void* a_self, float a_gameTime);  // compared: 0xa65210
    };
}
