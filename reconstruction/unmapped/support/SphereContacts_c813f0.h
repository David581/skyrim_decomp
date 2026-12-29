// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, RTTI and CrashLogger names through included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SphereContacts_c813f0, Contact_c813f0, Manager_c813f0, Output_c813f0, Limits_c813f0: GUESS(low) STANDIN; one contact tracked per sphere pair
// Update, contactId, tolerance, manager, id, next, owner, Add, Remove, position, normal, cache, g_axis325a850: GUESS(low); separation and contact lifetime
// delta, a, b, centerB, first, second, input, output, squared, limit, contact, separation, inverse, invalid: GUESS(low); sphere centers and distance
// hkpCdBody, LengthSquared3, hkTimerCommandAdd, g_timer1a1a358, g_timerEnd: from bshavok/hkpSphereSphereAgent_c81990.h and its include, labelled there
#pragma once

#include "bshavok/hkpSphereSphereAgent_c81990.h"

extern const __m128 g_axis325a850;

struct Limits_c813f0
{
    unsigned char unk00[0x10];
    float tolerance;
};

struct Contact_c813f0
{
    __m128 position;
    __m128 normal;
    unsigned int id;
};

struct Output_c813f0
{
    Contact_c813f0* next;
    void* owner;
};

struct Manager_c813f0
{
    virtual ~Manager_c813f0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual unsigned short Add(const hkpCdBody& first, const hkpCdBody& second,
        const Limits_c813f0& input, Output_c813f0& output, void* cache, const Contact_c813f0& contact);
    virtual void Unk_04();
    virtual void Remove(unsigned short id, void* owner);
};

struct SphereContacts_c813f0
{
    unsigned char unk00[0x10];
    Manager_c813f0* manager;
    unsigned short contactId;

    void Update(const hkpCdBody& first, const hkpCdBody& second,
        const Limits_c813f0& input, Output_c813f0& output);
};
