// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee name also from the CrashLogger PDB.
// Inventory3DManager, Inventory3DManager::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// g_inventory3DManager: GUESS(low)
// MagicMenu, MagicMenuHandler, m_handler, unk00, unk08, Slot00, Slot38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Inventory3DManager
{
public:
    void Render();
};

extern Inventory3DManager* g_inventory3DManager;

class MagicMenuHandler
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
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
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
};

class MagicMenu
{
public:
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    MagicMenuHandler* m_handler; // 10

    void Function952cd0();
};
static_assert(offsetof(MagicMenu, m_handler) == 0x10, "MagicMenu::m_handler offset");
