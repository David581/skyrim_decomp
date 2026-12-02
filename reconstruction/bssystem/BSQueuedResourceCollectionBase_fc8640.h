// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSQueuedResourceCollectionBase, Unk_11, needNotifyFlag, IOManager, sub_140D29580: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_01..Unk_0D, unk08..unk50, g_ioManager: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSQueuedResourceCollectionBase;

class IOManager
{
public:
    bool sub_140D29580(BSQueuedResourceCollectionBase* a_collection);
};

extern IOManager* g_ioManager;

class BSQueuedResourceCollectionBase
{
public:
    virtual ~BSQueuedResourceCollectionBase();  // 00
    virtual void Unk_01();                      // 08
    virtual void Unk_02();                      // 10
    virtual void Unk_03();                      // 18
    virtual void Unk_04();                      // 20
    virtual void Unk_05();                      // 28
    virtual void Unk_06();                      // 30
    virtual void Unk_07();                      // 38
    virtual void Unk_08();                      // 40
    virtual void Unk_09();                      // 48
    virtual void Unk_0A();                      // 50
    virtual void Unk_0B();                      // 58
    virtual void Unk_0C();                      // 60
    virtual void Unk_0D();                      // 68

    void Unk_11();

    std::uint64_t unk08[9];        // 08
    std::uint32_t unk50;           // 50
    bool          needNotifyFlag;  // 54
};
static_assert(offsetof(BSQueuedResourceCollectionBase, needNotifyFlag) == 0x54,
              "BSQueuedResourceCollectionBase::needNotifyFlag offset");
