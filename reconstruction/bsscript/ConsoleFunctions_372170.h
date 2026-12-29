// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; CrashLogger PDB names; community declarations; the sources of the included headers, named there).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies; names as labelled below
// Adapted bodies: the constructor of NiTMapBase, from gamebryo/nimain/NiKeyframeManager_f7d930.h; Min1497e0, AppendableString::GetLength and AppendableString::operator+=, from unmapped/support/Owner1497e0_1497e0.h and .cpp of this project
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::OutputTextureUseMap: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared as in the merged unit bsscript/ConsoleFunctions_372740.h
// TESObjectREFR::Get3D2, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x70 (RE/T/TESObjectREFR.h)
// TESObjectREFR::Slot01 to TESObjectREFR::Slot6F: GUESS(low)
// NiTMapItem, NiTMapBase, NiTMap, NiTexture, TEX_USER_DATA, DFALL: EXE_RTTI
// TKey, TValue, TAllocator, T, hashSize, hashTable, count, a_other, KeyToHashIndex, IsKeysEqual, Slot03: GUESS(low); the slots and the layout come from the listing
// NiTMap::a_hashSize, NiTMapBase::a_key: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functioneac790, a_size: GUESS(low); the engine heap's block function, declared as in the merged header gamebryo/nimain/NiKeyframeManager_f7d930.h
// BGSTextureUseMap: CRASHLOGGER_PDB(59818@2026.10.24); the name of the class whose nested TextureUse has its destructor at 0x217870
// BGSTextureUseMap::~BGSTextureUseMap: OBSERVED; the merged unit unmapped/support/Owner2169c0.h has it under a stand-in name
// BGSTextureUseMap::Function216a40, BGSTextureUseMap::Function217720, BGSTextureUseMap::Function2170e0, BGSTextureUseMap::Function217020: GUESS(low); they add the textures of one object, add those of everything loaded, write the map to a file and add up the sizes
// unk00, textures, a_object, a_flag, a_fileName: GUESS(low)
// BSString, g_emptyText1b58020: from bscore/BSString_60b4f0.h, labelled there
// AppendableString, AppendableString::GetLength, AppendableString::operator+=, Min1497e0, a_first, a_second, a_string, newLength, end: GUESS(low); the string class with the operator that header does not declare
// Function10c1d0, Function10c240: from the included unmapped/support headers, labelled there
// kFileNameSize, kKilobyte, kMegabyte, fileName, textureUse, size, totalText: GUESS(low)
// g_text18415f0, g_format1841608, g_format1841628, g_format1841640, g_format1841648, g_format1841650, g_text1841660: GUESS(low); the default file name and the printed texts
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "unmapped/support/FreeFunction_10c1d0.h"
#include "unmapped/support/FreeFunction_10c240.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class NiAVObject;
class NiTexture;
struct TEX_USER_DATA;

void* Functioneac790(std::size_t a_size);  // callee at 0xeac790

template <class T>
class DFALL;

template <class TKey, class TValue>
struct NiTMapItem;

// Chained hash table: an array of bucket heads and an entry count.
template <class TAllocator, class TKey, class TValue>
class NiTMapBase
{
public:
    explicit NiTMapBase(std::uint32_t a_hashSize)
    {
        hashSize = a_hashSize;
        count = 0;
        hashTable = static_cast<NiTMapItem<TKey, TValue>**>(Functioneac790(sizeof(NiTMapItem<TKey, TValue>*) * a_hashSize));
        std::memset(hashTable, 0, sizeof(NiTMapItem<TKey, TValue>*) * hashSize);
    }
    virtual ~NiTMapBase();                                              // 00
    virtual std::uint32_t KeyToHashIndex(TKey a_key) const;             // 01
    virtual bool          IsKeysEqual(TKey a_key, TKey a_other) const;  // 02
    virtual void          Slot03();                                     // 03

    std::uint32_t              hashSize;   // 08
    NiTMapItem<TKey, TValue>** hashTable;  // 10
    std::uint32_t              count;      // 18
};

template <class TKey, class TValue>
class NiTMap : public NiTMapBase<DFALL<NiTMapItem<TKey, TValue>>, TKey, TValue>
{
public:
    explicit NiTMap(std::uint32_t a_hashSize = 37) : NiTMapBase<DFALL<NiTMapItem<TKey, TValue>>, TKey, TValue>(a_hashSize) {}
    ~NiTMap() override;
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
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
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
};

// The textures in use, each with what uses it.
class BGSTextureUseMap
{
public:
    BGSTextureUseMap() {}
    ~BGSTextureUseMap();  // compared callee: 0x2169c0

    void          Function216a40(NiAVObject* a_object, bool a_flag);  // compared callee: 0x216a40
    void          Function217720(bool a_flag);                        // compared callee: 0x217720
    bool          Function2170e0(const char* a_fileName);             // compared callee: 0x2170e0
    std::uint32_t Function217020();                                   // compared callee: 0x217020

    std::uint64_t                      unk00;     // 00
    NiTMap<NiTexture*, TEX_USER_DATA*> textures;  // 08
};
static_assert(offsetof(BGSTextureUseMap, textures) == 0x8, "BGSTextureUseMap::textures offset");

// Gives the smaller of two values.
inline const std::uint32_t& Min1497e0(const std::uint32_t& a_first, const std::uint32_t& a_second)
{
    if (a_first >= a_second) {
        return a_second;
    }
    return a_first;
}

// The owning string with the operator that appends a text.
class AppendableString : public BSString
{
public:
    // Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
    std::uint32_t GetLength() const
    {
        if (length == 0xFFFF) {
            return static_cast<std::uint32_t>(std::strlen(data));
        }
        return length;
    }

    AppendableString& operator+=(const char* a_string);  // compared callee: 0x1497e0
};

// Appends a text, first growing the buffer when the result does not fit in it.
inline AppendableString& AppendableString::operator+=(const char* a_string)
{
    if (a_string) {
        std::uint32_t count = static_cast<std::uint32_t>(std::strlen(a_string));
        std::uint32_t end = GetLength() + count;
        if (end >= capacity) {
            Set(data, end);
            end = Min1497e0(end, capacity - 1);
            count = end - GetLength();
        }
        if (data) {
            if (data + GetLength() > a_string && data + GetLength() <= a_string + count) {
                Function10c1d0(data + GetLength(), capacity - GetLength(), a_string, count);
            } else if (data != a_string) {
                Function10c240(data + GetLength(), capacity - GetLength(), a_string, count);
            }
            const std::uint32_t newLength = end;
            data[newLength] = 0;
            length = static_cast<std::uint16_t>(Min1497e0(0xFFFF, newLength));
        } else {
            Set(a_string);
        }
    }
    return *this;
}

// The size of the buffer for the file name, and the units the total size is printed in.
constexpr std::size_t   kFileNameSize = 0x200;
constexpr std::uint32_t kKilobyte = 0x400;
constexpr std::uint32_t kMegabyte = 0x100000;

extern ConsoleLog* g_31dfb70;
extern const char g_text18415f0[];
extern const char g_format1841608[];
extern const char g_format1841628[];
extern const char g_format1841640[];
extern const char g_format1841648[];
extern const char g_format1841650[];
extern const char g_text1841660[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool OutputTextureUseMap(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x372170
};
