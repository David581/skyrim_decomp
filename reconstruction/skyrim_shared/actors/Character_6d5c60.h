// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Character, Function6d5c60: GUESS(low)
// KeyPair, Lookup1e1fd0, Function150480, Function5d2ed0, Holder, ContainerVtbl, Container, VisitorState, ItemVisitor, Item, ResultFlag: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item;

class ItemVisitor
{
public:
    ItemVisitor(Item* a_item) : item(a_item), keepGoing(true) {}
    virtual ~ItemVisitor() {}
    virtual bool Visit(Item* a_item);

    Item* item;
    bool keepGoing;
};

class Container;

struct ContainerVtbl
{
    void* slots0[0x55];
    int (*GetState)(Container* a_this);
};

class Container
{
public:
    Item* At(std::uint32_t a_index) const { return items[a_index]; }

    const ContainerVtbl* vptr;
    std::uint8_t pad08[0x58 - 0x8];
    Item** items;
    std::uint8_t pad60[0x68 - 0x60];
    std::uint32_t count;
};

class Holder
{
public:
    bool Function5d2ed0(ItemVisitor* a_visitor);
};

struct KeyPair
{
    void* first;
    KeyPair* next;
};

Container* Lookup1e1fd0(void* a_first, void* a_second);
bool Function150480(Container* a_container, std::uint32_t a_flags);

class Character
{
public:
    bool Function6d5c60(KeyPair* a_keys);  // compared: 0x6d5c60

    std::uint8_t pad00[0xA0];
    Holder target;
};
static_assert(offsetof(Character, target) == 0xA0, "target");
