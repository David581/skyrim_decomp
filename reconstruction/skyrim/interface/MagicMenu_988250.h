// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x952cd0 (reconstruction/skyrim/interface/MagicMenu_952cd0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// Callee988250, Callee988250::Function, g_callee988250: GUESS(low) STANDIN; the called object and function differ from the twin's and are not identified
// MagicMenu, MagicMenuHandler, m_handler, unk00, unk08, Slot00, Slot38: GUESS(low); names inherited from the matched twin at 0x952cd0 only, not established for this address
#pragma once

#include <cstddef>
#include <cstdint>

class Callee988250
{
public:
    void Function();
};

extern Callee988250* g_callee988250;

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

    void Function988250();
};
static_assert(offsetof(MagicMenu, m_handler) == 0x10, "MagicMenu::m_handler offset");
