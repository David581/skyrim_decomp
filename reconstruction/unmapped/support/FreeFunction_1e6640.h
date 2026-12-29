// Source exposure: mixed (run-time type information, CrashLogger PDB names and community declarations through merged headers; through bscore/AutoMemContext.h, a sibling symbol file and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext, SkyrimVM, g_21a36e0, BSTSmartPointer, BSScript, TESDataHandler, g_dataHandler: from the included headers, labelled there
// IOManager: EXE_RTTI STANDIN; declared again with the virtual slot used here, which the merged views leave out
// Machine1e6640, Loader1e6640, Form1e6640, File1e6640, DataHandler1e6640, Heap1e6640, HeapOwner1e6640: GUESS(low) STANDIN
// QueuedTask1e6640, LoadTask1e6640, Storage1e6640, MemoryStorage1e6640, Filter1e6640, FileFilter1e6640: GUESS(low) STANDIN
// Slot<number>, unk<offset>, GetLoader, GetOwnerFile, SetPriority, Add, refCount, count, formType, version, chunkSize, swapBytes, useTasks, data, file, size, handle, position, block, key: GUESS(low)
// Load_148a0c0, ReadBytes_1cdd10, Get_10b9b0, GetHeap_cdd7e0, Allocate_cdf660, Deallocate_cdfc60, LoadScripts1e6640: GUESS(low)
// g_ioManager331f570, g_taskCount1e6640, g_loadInTasks1e6640, g_chunkTooLarge1e6640: GUESS(low)
// a_form, a_file, a_handle, a_filter, a_storage, a_data, a_size, a_alignment, a_reserved, a_task, a_priority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bsscript/SkyrimVM.h"
#include "../../skyrim_shared/forms/TESFile_1cc4e0.h"

// A form. A partial view.
class Form1e6640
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
    virtual void* GetOwnerFile();  // 2B; guess: only whether it gives something matters here

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form1e6640, formType) == 0x1A, "Form1e6640::formType offset");

// A plugin file. A partial view.
class File1e6640
{
public:
    bool ReadBytes_1cdd10(void* a_data, std::uint32_t a_size);  // callee at 0x1cdd10

    std::uint8_t  unk000[0x298];  // 000
    std::uint16_t version;        // 298
    std::uint8_t  unk29A[6];      // 29A
    std::uint32_t chunkSize;      // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapBytes;      // 2E9
};
static_assert(offsetof(File1e6640, version) == 0x298, "File1e6640::version offset");
static_assert(offsetof(File1e6640, chunkSize) == 0x2A0, "File1e6640::chunkSize offset");
static_assert(offsetof(File1e6640, swapBytes) == 0x2E9, "File1e6640::swapBytes offset");

// Decides what is loaded.
class Filter1e6640
{
public:
    virtual ~Filter1e6640();  // callee at 0x148fc10
};

class FileFilter1e6640 : public Filter1e6640
{
public:
    explicit FileFilter1e6640(File1e6640* a_file) : file(a_file) {}

    File1e6640* file;  // 08
};
static_assert(sizeof(FileFilter1e6640) == 0x10, "FileFilter1e6640 size");

// Bytes to read from.
class Storage1e6640
{
public:
    Storage1e6640() : refCount(0), swapBytes(false), block(nullptr), unk18(false) {}
    virtual ~Storage1e6640();  // callee at 0xec16c0

    std::uint32_t refCount;   // 08
    bool          swapBytes;  // 0C
    void*         block;      // 10
    bool          unk18;      // 18
};

class MemoryStorage1e6640 : public Storage1e6640
{
public:
    MemoryStorage1e6640(void* a_data, std::uint32_t a_size) : size(a_size), position(0), data(a_data) {}

    std::uint32_t size;      // 20
    std::uint32_t position;  // 24
    void*         data;      // 28
};
static_assert(sizeof(MemoryStorage1e6640) == 0x30, "MemoryStorage1e6640 size");

// Loads the scripts of one object.
class Loader1e6640
{
public:
    void Load_148a0c0(std::uint64_t a_handle, Filter1e6640& a_filter, Storage1e6640& a_storage);  // callee at 0x148a0c0
};

// The script machine with the slot after those that the merged class declares.
class Machine1e6640 : public BSScript::IVirtualMachine
{
public:
    virtual void          Slot2E();     // 2E
    virtual Loader1e6640* GetLoader();  // 2F
};

// The owner of the loaded data with the member that no merged view declares.
class DataHandler1e6640 : public TESDataHandler
{
public:
    std::uint8_t unk000[0xDA8];  // 000
    bool         useTasks;       // DA8
};
static_assert(sizeof(DataHandler1e6640) == 0xDA9, "DataHandler1e6640 size");

// volatile: changed only through the interlocked intrinsics
extern volatile long g_taskCount1e6640;  // external: 0x331f568

// Work for another thread.
class QueuedTask1e6640
{
public:
    static constexpr std::uint64_t kPriorityMask = 0xFF0000;

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    explicit QueuedTask1e6640(std::uint32_t a_priority) : refCount(0), unk0C(0), key(0)
    {
        // Tasks are made on several threads.
        _InterlockedIncrement(&g_taskCount1e6640);
        SetPriority(a_priority);
    }
    virtual ~QueuedTask1e6640();  // 00

    // Puts the priority into its place in the key and keeps the rest of the key.
    void SetPriority(std::uint32_t a_priority) { key = (key & ~kPriorityMask) + (static_cast<std::uint64_t>(a_priority) << 16); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t key;       // 10
};

// Loads the scripts of one form.
class LoadTask1e6640 : public QueuedTask1e6640
{
public:
    LoadTask1e6640(void* a_data, File1e6640* a_file, std::uint32_t a_size, std::uint64_t a_handle, std::uint32_t a_priority) :
        QueuedTask1e6640(a_priority), data(a_data), file(a_file), size(a_size), handle(a_handle)
    {}
    ~LoadTask1e6640() override;  // 00

    void*         data;    // 18
    File1e6640*   file;    // 20
    std::uint32_t size;    // 28
    std::uint64_t handle;  // 30
};
static_assert(sizeof(LoadTask1e6640) == 0x38, "LoadTask1e6640 size");

// The queue of the tasks. A partial view.
class IOManager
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
    virtual void Add(QueuedTask1e6640* a_task);  // 11
};

// A heap for memory that is needed only for a short time.
class Heap1e6640
{
public:
    void* Allocate_cdf660(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate_cdfc60(void* a_data);                              // callee at 0xcdfc60
};

class HeapOwner1e6640
{
public:
    static HeapOwner1e6640* Get_10b9b0();                             // callee at 0x10b9b0
    Heap1e6640*             GetHeap_cdd7e0(std::uint32_t a_reserved);  // callee at 0xcdd7e0
};

extern IOManager* g_ioManager331f570;     // external: 0x331f570
extern bool       g_loadInTasks1e6640;     // external: 0x2078f28
extern bool       g_chunkTooLarge1e6640;   // external: 0x332dedb

void LoadScripts1e6640(Form1e6640* a_form, File1e6640* a_file);  // compared: 0x1e6640
