// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger, sibling, reflected field and symbol names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadedScene_ba1dc0, Settings, System, World, Contacts, Create, Register, Refresh, Import, HasContacts, AddSystem, Slot01, Slot02, Slot03: GUESS(low) STANDIN; create a physics world from saved systems
// systems, collisionFilter, convexListFilter, memoryWatchDog: OBSERVED; through bshavok/hkpPhysicsData_ba1c90.h
// settings, dispatcher, registerAgents, defaults, world, i, contacts, mode, options, enabled, restore, extra: GUESS(low)
// unk10, unk68, unk80, unkE0: GUESS(low)
// hkReferencedObject, hkRefPtr, hkArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bshavok/hkReferencedObject_af3a50.h
// hkBool: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); via bshavok/hkBool.h
// hkBool: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); via bshavok/hkBool.h
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

struct LoadedScene_ba1dc0 : hkReferencedObject
{
    struct Settings : hkReferencedObject
    {
        Settings();  // callee at 0xb4dfa0
        // Release each referenced component through its holder.
        ~Settings() override {}

        char unk10[0x48];
        hkRefPtr<hkReferencedObject> collisionFilter;
        hkRefPtr<hkReferencedObject> convexListFilter;
        char unk68[0x10];
        hkRefPtr<hkReferencedObject> memoryWatchDog;
        char unk80[0x80];
    };

    struct System : hkReferencedObject
    {
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual hkBool HasContacts() const;  // 04
    };

    struct World : hkReferencedObject
    {
        World(const Settings&, unsigned);  // callee at 0xb531c0
        void AddSystem(System*);  // callee at 0xb56c70
        void Refresh(int, int);  // callee at 0xb57a30

        char unk10[0xc8];
        void* dispatcher;
        char unkE0[0x350];
    };
    static_assert(sizeof(World) == 0x430, "world allocation");

    struct Contacts
    {
        void Import(System*, World*);  // callee at 0xba9950

        unsigned short mode;
        void* options;
        bool enabled;
        bool restore;
        bool extra;
    };

    static void Register(void*);  // callee at 0xc2e590
    World* Create(hkBool registerAgents) const;

    const Settings* settings;
    hkArray<System*> systems;
};
