// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7baf0 (unmapped/support/Objc7baf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc8fd80, Functionc8fd80, Implementc8fd80, Visitorc8fd80, Visit, done, context: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A visitor handed to the implementation; it carries one value and a flag.
class Visitorc8fd80
{
public:
    explicit Visitorc8fd80(void* a_context) :
        done(false),
        context(a_context)
    {}

    virtual void Visit(void* a_item);  // 00

    bool  done;     // 08
    void* context;  // 10
};

void* Implementc8fd80(void* a_first, void* a_third, void* a_second, void* a_fourth, Visitorc8fd80* a_visitor);

class Objc8fd80
{
public:
    static void* Functionc8fd80(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context);
};
