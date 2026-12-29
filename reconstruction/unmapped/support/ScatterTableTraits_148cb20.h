// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers).
// Code origin: original reconstruction from the pinned image listing; the table code is the shared template in BSTScatterTable.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScatterTableTraits_148cb20, Key_148cb20, text, SimpleValue::type, SimpleValue::unk02, SimpleValue::value, SimpleValue::elements, SimpleValue::ElementValue, objectHandles, texts, elementValues, handle, number, real, flag: GUESS(low); stand-ins, the original key type is not known
// BSScript::BoundScript::SimpleValue: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; it names functions of the class, not the two copy functions here
// KeyType, ValueType, EntryType, HashPolicy, StorageType: from the included header, labelled there
// SimpleValue::Type, kString, kObjectArray, kStringArray, kLastArray, AllocateElements1497af0, GetType, IsArray, GetElementCount, GetText, a_count: GUESS(low)
#pragma once

#include "../../bscore/BSTScatterTable.h"

#include <cstdint>

// The key: a class that holds one pooled string. The clean-up code of 0x148cb20 destroys the key through a function that only
// passes on to the string's own destructor, as the generated destructor of such a class does.
struct Key_148cb20
{
    // Two keys are equal when they share one pooled text.
    bool operator==(const Key_148cb20& arOther) const
    {
        return text.value == arOther.text.value;
    }

    BSFixedString text;  // 00
};
static_assert(sizeof(Key_148cb20) == 0x8, "Key_148cb20 size");

// Hashes the handle the key holds, not the text it points to. The key is read as one number, as every key of eight bytes is.
inline void HashKey(std::uint32_t& arCRC, const Key_148cb20& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

namespace BSScript
{
    namespace BoundScript
    {
        // A typed value of a bound script. The merged units bsscript/SimpleValue_*.cpp have its accessors.
        class SimpleValue
        {
        public:
            // The types of value that this class treats in a special way.
            enum Type : std::uint32_t
            {
                kString = 2,
                kObjectArray = 11,
                kStringArray = 12,
                kLastArray = 15
            };

            // One element of an array of plain values; the type of the array tells which member is in use.
            union ElementValue
            {
                std::uint64_t handle;
                std::int32_t  number;
                float         real;
                bool          flag;
            };

            SimpleValue(const SimpleValue& a_other);             // compared: 0x1497140, in SimpleValue_1497140.cpp
            SimpleValue& operator=(const SimpleValue& a_other);  // callee at 0x1497290, declared only

            // Makes room for a_count elements and stores the count.
            void AllocateElements1497af0(std::uint32_t a_count);  // callee at 0x1497af0

            std::uint32_t GetType() const { return type; }
            bool          IsArray() const { return GetType() >= kObjectArray && GetType() <= kLastArray; }
            std::uint32_t GetElementCount() const
            {
                std::uint32_t count = 0;
                if (IsArray()) {
                    count = static_cast<std::uint32_t>(value);
                }
                return count;
            }

            // The value as a pooled string.
            const BSFixedString& GetText() const { return reinterpret_cast<const BSFixedString&>(value); }

            // guess: the type and a second half of unknown use share one 32-bit word
            std::uint32_t type : 16;   // 00
            std::uint32_t unk02 : 16;  // 02
            std::uint64_t value;  // 08; a number, a handle or a pooled string; an element count for the types 0B to 0F
            union
            {
                void*          elements;       // no elements, or their untyped start
                std::uint64_t* objectHandles;  // type 0B: the handles of the objects
                BSFixedString* texts;          // type 0C
                ElementValue*  elementValues;  // types 0D to 0F
            };  // 10
        };
        static_assert(sizeof(SimpleValue) == 0x18, "SimpleValue size");
    }
}

// The table of 0x148cb20: from a class with one pooled string to a bound script value. Its entries lie in a block from a scrap heap.
struct ScatterTableTraits_148cb20
{
    typedef Key_148cb20 KeyType;
    typedef BSScript::BoundScript::SimpleValue ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableScrapStorage<EntryType> StorageType;
};
