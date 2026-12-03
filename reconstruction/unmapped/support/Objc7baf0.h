// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7baf0, Functionc7baf0, Implementc7baf0, Visitorc7baf0, Visit, done, context: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A visitor handed to the implementation; it carries one value and a flag.
class Visitorc7baf0
{
public:
    explicit Visitorc7baf0(void* a_context) :
        done(false),
        context(a_context)
    {}

    virtual void Visit(void* a_item);  // 00

    bool  done;     // 08
    void* context;  // 10
};

void* Implementc7baf0(void* a_first, void* a_third, void* a_second, void* a_fourth, Visitorc7baf0* a_visitor);

class Objc7baf0
{
public:
    static void* Functionc7baf0(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context);
};
