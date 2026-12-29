// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x639f80 BGSSaveGameBuffer::SaveBlock16
// CI hash: 0x639f80 ?SaveBlock16@BGSSaveGameBuffer@@QEAAXPEBXII@Z
// 0x63a250 BGSSaveGameBuffer::dtor_deleting
// CI hash: 0x63a250 ??_GBGSSaveGameBuffer@@UEAAPEAXI@Z
// 0x63a2e0 BGSSaveGameBuffer::GetActor
// 0x63a2f0 BGSSaveGameBuffer::GetForm
// 0x63a300 BGSSaveGameBuffer::GetReference
// 0x5e9cd0 BGSSaveGameBuffer::Function5e9cd0
// CI hash: 0x5e9cd0 ?Function5e9cd0@BGSSaveGameBuffer@@QEAAXXZ
// 0x5bc0d0 BGSSaveGameBuffer::Function5bc0d0
// CI hash: 0x5bc0d0 ?Function5bc0d0@BGSSaveGameBuffer@@QEAAXPEAVSaveSource@@@Z
// 0x63ffa0 BGSSaveGameBuffer::sub_1405A06B0
// CI hash: 0x63ffa0 ?sub_1405A06B0@BGSSaveGameBuffer@@QEAAXPEAUSaveList@@@Z
// 0x738f60 BGSSaveGameBuffer::sub_1406926E0
// CI hash: 0x738f60 ?sub_1406926E0@BGSSaveGameBuffer@@QEAAXPEAUSaveRecord@@P6AII@Z@Z
// 0x639cd0 BGSSaveGameBuffer::SaveVariable
// CI hash: 0x639cd0 ?SaveVariable@BGSSaveGameBuffer@@QEAAXI@Z
// 0x9a3a80 BGSSaveGameBuffer::sub_1408EB9B0
// CI hash: 0x9a3a80 ?sub_1408EB9B0@BGSSaveGameBuffer@@QEAAXXZ
#include "BGSSaveGameBuffer.h"

#include <cstring>

// ReleaseMemory: GUESS(low); returns one buffer's storage to the memory manager.
// noexcept: the exception data of 0x63a250 has one state, whose action is terminate, over this helper's calls.
static inline void ReleaseMemory(void* a_memory) noexcept
{
    if (g_memoryManagerState != 2)
    {
        gSaveMemoryManager.EnsureInit(&g_memoryManagerState);
    }
    MemoryFree(&gSaveMemoryManager, a_memory, 0);
}

// Releases the save buffer's storage through the memory manager, then clears it.
BGSSaveGameBuffer::~BGSSaveGameBuffer()
{
    void* memory = buffer;
    ReleaseMemory(memory);
    buffer = nullptr;
}

// Builds a sixteen-byte block, makes room for it past the current position, appends it unless the
// save manager suppresses payload bytes, and advances the position past the block.
void BGSSaveGameBuffer::SaveBlock16(const void* a_rotation, std::uint32_t, std::uint32_t)
{
    Block16 block;
    ProduceBlock16(&block, a_rotation);
    SaveBytes(&block, sizeof(block));
}

// GetActor: the target returns a null pointer.
Actor* BGSSaveGameBuffer::GetActor()
{
    return nullptr;
}

// GetForm: the target returns a null pointer.
TESForm* BGSSaveGameBuffer::GetForm()
{
    return nullptr;
}

// GetReference: the target returns a null pointer.
TESObjectREFR* BGSSaveGameBuffer::GetReference()
{
    return nullptr;
}

// 0x5e9cd0: saves the first record, the global map's entries and the tail singleton's field.
void BGSSaveGameBuffer::Function5e9cd0()
{
    SaveData3(gSaveFirstRecord, 0);

    SaveEntryMap* map = gSaveEntryMap;
    SaveEntryArray* entries = &map->entries;
    std::uint32_t count = entries ? map->count : 0;
    SaveVariable(count);

    for (std::uint32_t i = 0; i < count; ++i)
    {
        SaveData3(entries->At(i), 0);
    }

    GetSaveTailSingleton()->Save(this);
}

// 0x63ffa0: saves one record, then every non-null element of the map it points to.
void BGSSaveGameBuffer::sub_1405A06B0(SaveList* a_list)
{
    if (a_list->map)
    {
        SaveData3(a_list->map, 0);
        SaveDataEndian(a_list->field8, 4, 4, 0);

        std::uint32_t count = a_list->map->count;
        SaveVariable(count);

        for (std::uint32_t i = 0; i < count; ++i)
        {
            SaveElement* element = a_list->map->At(i);
            if (element)
            {
                element->Save(this);
            }
        }
    }
}

// 0x5bc0d0: saves a source record's header, a check flag, a nested value, then a size-patched block.
void BGSSaveGameBuffer::Function5bc0d0(SaveSource* a_source)
{
    SaveData3(a_source->field40, 0);

    bool hasSomething = HasSomething(a_source->field40, a_source->field48);
    SaveDataEndian(&hasSomething, 1, 1, 0);

    SaveVariable(a_source->field48->value->fieldC0);

    std::uint32_t position = BeginBlock();
    std::uint32_t start = bufferPosition;
    a_source->SaveTo(this);
    PatchVariable(bufferPosition - start, position);
}

// 0x738f60: saves an entry count, then for each entry a callback value and the entry itself.
void BGSSaveGameBuffer::sub_1406926E0(SaveRecord* a_record, std::uint32_t (*a_callback)(std::uint32_t))
{
    std::uint32_t count = a_record->count;
    SaveDataEndian(&count, 4, 4, 0);

    for (std::uint32_t i = 0; i < count; ++i)
    {
        std::uint32_t value = a_callback(i);
        SaveDataEndian(&value, 4, 4, 0);
        SaveRecordEntry* entry = &a_record->entries[i];
        SaveDataEndian(&entry->value, 4, 4, 0);
        SaveDataEndian(&entry->flag, 1, 1, 0);
    }
}

// 0x639cd0: writes a variable-length value; the low two bits select the payload width.
void BGSSaveGameBuffer::SaveVariable(std::uint32_t a_value)
{
    if (a_value < 0x40)
    {
        std::uint8_t encoded = static_cast<std::uint8_t>(a_value << 2);
        SaveBytes(&encoded, 1);
    }
    else if (a_value < 0x4000)
    {
        std::uint16_t encoded = static_cast<std::uint16_t>((a_value << 2) | 1);
        SaveBytes(&encoded, 2);
    }
    else if (a_value < 0x40000000)
    {
        std::uint32_t encoded = (a_value << 2) | 2;
        SaveBytes(&encoded, 4);
    }
    else
    {
        LogLoadGameError(gSaveVariableError);
    }
}

// 0x9a3a80: saves three global pointer arrays.
void BGSSaveGameBuffer::sub_1408EB9B0()
{
    SaveArray(gSaveArrayA);
    SaveArray(gSaveArrayB);
    SaveArray(gSaveArrayC);
}
