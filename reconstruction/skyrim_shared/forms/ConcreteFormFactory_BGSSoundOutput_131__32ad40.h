// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// ConcreteFormFactory_BGSSoundOutput_131_: GUESS(low)
// ConcreteFormFactory_BGSSoundOutput_131_::CreateImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// FormObject, OutputModelInterface, SoundOutputForm, MemoryManager, g_memoryManager, layouts: STANDIN GUESS(low)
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
    FormObject();  // external: 0x1401E3020
    virtual ~FormObject();

    std::uint8_t pad08[0x12];
    std::uint8_t formType;  // +0x1A
    std::uint8_t pad1B[0x05];
};
static_assert(offsetof(FormObject, formType) == 0x1A, "layout");
static_assert(sizeof(FormObject) == 0x20, "layout");

class OutputModelInterface
{
public:
    virtual ~OutputModelInterface();

    void* slot28;
    void* slot30;
    void* slot38;
};

class SoundOutputForm : public FormObject, public OutputModelInterface
{
public:
    SoundOutputForm()
    {
        slot28 = nullptr;
        slot30 = nullptr;
        slot38 = nullptr;
        formType = 0x83;
    }
    ~SoundOutputForm() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_block, std::size_t a_size);  // external: 0x15A743C
};
static_assert(sizeof(SoundOutputForm) == 0x40, "layout");

class ConcreteFormFactory_BGSSoundOutput_131_
{
public:
    virtual FormObject* CreateImpl();  // compared: 0x32ad40
};
