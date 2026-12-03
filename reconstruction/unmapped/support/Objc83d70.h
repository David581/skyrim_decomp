// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7baf0 (unmapped/support/Objc7baf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc83d70, Functionc83d70, Implementc83d70, Visitorc83d70, Visit, done, context: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A visitor handed to the implementation; it carries one value and a flag.
class Visitorc83d70
{
public:
    explicit Visitorc83d70(void* a_context) :
        done(false),
        context(a_context)
    {}

    virtual void Visit(void* a_item);  // 00

    bool  done;     // 08
    void* context;  // 10
};

void* Implementc83d70(void* a_first, void* a_third, void* a_second, void* a_fourth, Visitorc83d70* a_visitor);

class Objc83d70
{
public:
    static void* Functionc83d70(void* a_first, void* a_second, void* a_third, void* a_fourth, void* a_context);
};
