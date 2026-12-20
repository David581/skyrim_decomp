// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// ConcreteFormFactory_BGSDualCastData_129_: GUESS(low)
// ConcreteFormFactory_BGSDualCastData_129_::CreateImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// FormObject, DualCastForm, MemoryManager, g_memoryManager, layouts: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_aligned);  // external: 0x140CDE250
};

extern MemoryManager g_memoryManager;             // external: 0x14369A810
extern std::int32_t g_memoryManagerState;         // external: 0x14369AC98
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_state);  // external: 0x140CDE810

class FormObject
{
public:
    FormObject();  // external: 0x140276920
    virtual ~FormObject();

    std::uint8_t pad08[0x12];
    std::uint8_t formType;  // +0x1A
    std::uint8_t pad1B[0x15];
};
static_assert(offsetof(FormObject, formType) == 0x1A, "layout");
static_assert(sizeof(FormObject) == 0x30, "layout");

class DualCastForm : public FormObject
{
public:
    DualCastForm() :
        slot30(nullptr),
        slot38(nullptr),
        slot40(nullptr),
        slot48(nullptr),
        slot50(nullptr),
        count58(0)
    {
        formType = 0x81;
    }
    ~DualCastForm() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_block, std::size_t a_size);  // external

    void* slot30;
    void* slot38;
    void* slot40;
    void* slot48;
    void* slot50;
    std::uint32_t count58;
};
static_assert(sizeof(DualCastForm) == 0x60, "layout");

class ConcreteFormFactory_BGSDualCastData_129_
{
public:
    virtual FormObject* CreateImpl();  // compared: 0x146a80
};
