// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7baf0 (unmapped/support/Objc7baf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc7fea0, Functionc7fea0, Implementc7fea0, Visitorc7fea0, Visit, done, context: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A visitor handed to the implementation; it carries one value and a flag.
class Visitorc7fea0
{
public:
    explicit Visitorc7fea0(void* a_context) :
        done(false),
        context(a_context)
    {}

    virtual void Visit(void* a_item);  // 00

    bool  done;     // 08
    void* context;  // 10
};

void* Implementc7fea0(void* a_first, void* a_third, void* a_second, void* a_fourth, Visitorc7fea0* a_visitor);

class Objc7fea0
{
public:
    static void* Functionc7fea0(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context);
};
