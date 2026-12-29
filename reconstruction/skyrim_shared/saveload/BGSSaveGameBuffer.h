// Source exposure: mixed (CommonLibSSE-NG names and declarations; base classes and sizes from the image's run-time type information and the pinned image listing; CrashLogger PDB names; the 2013 map of this game).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the class and its four virtual slots are declared as in the community headers
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSSaveGameBuffer::GetActor, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// buffer, size, bufferPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveMemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24); MemoryManager::EnsureInit in the database
// SaveMemoryManager, gSaveMemoryManager, g_memoryManagerState: GUESS(low) STANDIN; a partial view of MemoryManager and two invented global names
// MemoryFree: GUESS(low) STANDIN
// sub_1405A06B0, sub_1406926E0, sub_1408EB9B0: CRASHLOGGER_PDB(59818@2026.10.24); database placeholder names
// SaveVariable, SaveData3, BeginBlock, PatchVariable, SaveBytes, SaveArray, Function5e9cd0, Function5bc0d0, ReleaseMemory, gSaveFirstRecord: GUESS(low)
// SaveBlock16, ExpandBuffer, Block16, ProduceBlock16, SaveManager639f80, gSaveManager639f80: GUESS(low)
// SaveForm, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are from the calls in the combat behaviors' saves
// SaveValue: GUESS(low)
// SaveFormID: SYMBOLS(tesv-2013-map); as in the merged BGSSaveGameBuffer_639a80.h
// SaveEntryArray, SaveEntryMap, gSaveEntryMap, SaveTailSingleton, GetSaveTailSingleton, SaveElement, SaveMap, SaveList, SourceValue, SourceInner, SaveSource, HasSomething, SaveArrayGlobal, gSaveArrayA, gSaveArrayB, gSaveArrayC, SaveRecordEntry, SaveRecord: GUESS(low) STANDIN; partial views with invented names
// SaveData: GUESS(low); a non-virtual write taking one pointer, as the combat behaviors' saves call it
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>

class Actor;
class TESForm;
class TESObjectREFR;

// Lives in bssystem/Win32FileType_61c130.cpp. The target's symbol at 0x614100 is the one-argument
// ?LogLoadGameError@@YAXPEBD@Z (the unit's symbols.json lists it there), so this unit declares
// that overload instead of carrying a prototype inside its .cpp.
void LogLoadGameError(const char* a_message);
// gSaveVariableError: GUESS(low) STANDIN; the message at 0x1907D18 for a value too large to encode, text not recovered
extern const char gSaveVariableError[];
// Sixteen-byte value handed to the save buffer as one block.
struct Block16
{
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
};
static_assert(sizeof(Block16) == 0x10, "Block16 size");

// Makes the block, a quaternion, out of a rotation matrix; the function at 0xef9250.
extern void ProduceBlock16(Block16* a_block, const void* a_rotation);

// Save manager singleton read for its payload-suppression flag.
struct SaveManager639f80
{
    void* unk00;
    void* unk08;
    std::uint8_t unk10[0x110];
    bool skipPayload;
};
static_assert(offsetof(SaveManager639f80, skipPayload) == 0x120, "skipPayload offset");

extern SaveManager639f80* gSaveManager639f80;

// Memory manager that owns the save buffer's storage.
class SaveMemoryManager
{
public:
    // callee at 0xcde810
    void EnsureInit(std::uint32_t* a_state);
};
extern SaveMemoryManager gSaveMemoryManager;
extern std::uint32_t g_memoryManagerState;


// Releases storage owned by the memory manager.
extern void MemoryFree(SaveMemoryManager* a_manager, void* a_memory, std::uint32_t a_alignment);

// Element storage of the global map iterated by Function5e9cd0: the array lives inline when the
// discriminator is negative, otherwise at the pointer stored beside it.
struct SaveEntryArray
{
    std::int32_t discriminator;  // 00
    void* storage;               // 08

    void* At(std::uint32_t a_index) const
    {
        void** items = discriminator < 0 ? const_cast<void**>(&storage)
                                         : static_cast<void**>(storage);
        return items[a_index];
    }
};

// Global map iterated by Function5e9cd0.
struct SaveEntryMap
{
    std::uint8_t unk00[0x10];
    SaveEntryArray entries;  // 10
    std::uint8_t unk18[0x8];
    std::uint32_t count;  // 28
};
extern SaveEntryMap* gSaveEntryMap;
extern void* gSaveFirstRecord;

class BGSSaveGameBuffer;

// Singleton whose field is saved last by Function5e9cd0.
struct SaveTailSingleton
{
    std::uint8_t unk00[0x70];
    void* tail;  // 70
    void Save(BGSSaveGameBuffer* a_buffer);
};
SaveTailSingleton* GetSaveTailSingleton();

// Indexed map walked by sub_1405A06B0.
struct SaveMap;
struct SaveElement
{
    std::uint8_t unk00[0x10];
    void* field10;  // 10
    void Save(BGSSaveGameBuffer* a_buffer);  // 0x148740
};
struct SaveMap
{
    std::uint8_t unk00[0x58];
    SaveElement** array;  // 58
    std::uint8_t unk60[0x8];
    std::uint32_t count;  // 68

    SaveElement* At(std::uint32_t a_index) const
    {
        return a_index < count ? array[a_index] : nullptr;
    }
};

// Record walked by sub_1405A06B0.
struct SaveList
{
    SaveMap* map;         // 00
    std::uint8_t field8[4];  // 08
};

// Value holder reached through SaveSource::field48.
struct SourceValue
{
    std::uint8_t unk00[0xC0];
    std::uint32_t fieldC0;  // C0
};
struct SourceInner
{
    std::uint8_t unk00[0x10];
    SourceValue* value;  // 10
};

// Polymorphic source record saved by Function5bc0d0. Only the data fields and the vtable slot at
// 0x40 are reconstructed; the slots before it are unnamed standins.
class SaveSource
{
public:
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void SaveTo(BGSSaveGameBuffer* a_buffer);  // 40

    std::uint8_t unkPad[0x38];
    void* field40;         // 40
    SourceInner* field48;  // 48
};

// 0x151c60: checks the two source pointers.
bool HasSomething(void* a_left, void* a_right);

// Global pointer array iterated by sub_1408EB9B0: element storage at 00, count at 10.
struct SaveArrayGlobal
{
    void** array;         // 00
    std::uint8_t unk08[0x8];
    std::uint32_t count;  // 10
};
extern SaveArrayGlobal gSaveArrayA;
extern SaveArrayGlobal gSaveArrayB;
extern SaveArrayGlobal gSaveArrayC;

// Element and record iterated by sub_1406926E0.
struct SaveRecordEntry
{
    std::uint32_t value;  // 00
    std::uint8_t flag;    // 04
};
struct SaveRecord
{
    SaveRecordEntry* entries;  // 00
    std::uint8_t unk08[0x8];
    std::uint32_t count;  // 10
};


class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();  // compared: 0x63a250 (scalar deleting destructor)
    virtual TESForm* GetForm();  // compared: 0x63a2f0
    virtual TESObjectREFR* GetReference();  // compared: 0x63a300
    virtual Actor* GetActor();  // compared: 0x63a2e0

    // 0x639f80 BGSSaveGameBuffer::SaveBlock16
    // Saves a rotation matrix as a quaternion; the callers also hand over the size of the matrix and the flags, which are not used.
    void SaveBlock16(const void* a_rotation, std::uint32_t a_size, std::uint32_t a_flags);
    // callee at 0x63a070
    void ExpandBuffer(std::uint32_t a_size);
    // 0x5e9cd0 BGSSaveGameBuffer::Function5e9cd0
    void Function5e9cd0();
    // Saves a form reference; callee at 0x639b00, the function SaveForm names, seen here with untyped arguments.
    void SaveData3(void* a_data, std::uint32_t a_arg);
    // 0x639cd0 saves a variable-length value.
    void SaveVariable(std::uint32_t a_value);
    // callee at 0x639f00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);
    void SaveData(const void* a_data);
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // callee at 0x639b00
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg);  // callee at 0x639a80

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }

    // 0x63ffa0 BGSSaveGameBuffer::sub_1405A06B0
    void sub_1405A06B0(SaveList* a_list);
    // 0x5bc0d0 BGSSaveGameBuffer::Function5bc0d0
    void Function5bc0d0(SaveSource* a_source);
    // Callee at 0x639c70: reserves one byte and returns its position.
    std::uint32_t BeginBlock();
    // Callee at 0x639de0: patches a variable-length value at a reserved position.
    void PatchVariable(std::uint32_t a_value, std::uint32_t a_position);
    // 0x738f60 BGSSaveGameBuffer::sub_1406926E0
    void sub_1406926E0(SaveRecord* a_record, std::uint32_t (*a_callback)(std::uint32_t));
    // Saves a raw run of bytes at the current position.
    inline void SaveBytes(const void* a_data, std::uint32_t a_size)
    {
        const std::uint32_t position = bufferPosition;
        const std::uint32_t end = position + a_size;
        ExpandBuffer(end);
        if (!gSaveManager639f80->skipPayload)
        {
            std::memcpy(static_cast<std::uint8_t*>(buffer) + position, a_data, a_size);
        }
        if (end > bufferPosition)
        {
            bufferPosition = end;
        }
    }
    // 0x9a3a80 BGSSaveGameBuffer::sub_1408EB9B0
    void sub_1408EB9B0();
    // Saves one global pointer array: its count, then every element.
    inline void SaveArray(SaveArrayGlobal& a_array)
    {
        std::uint32_t count = a_array.count;
        SaveVariable(count);
        for (std::uint32_t i = 0; i < count; ++i)
        {
            SaveData3(a_array.array[i], 0);
        }
    }

    void* buffer;                  // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x8, "buffer offset");
static_assert(offsetof(BGSSaveGameBuffer, size) == 0x10, "size offset");
static_assert(offsetof(BGSSaveGameBuffer, bufferPosition) == 0x14, "bufferPosition offset");
