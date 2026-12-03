// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc7bd60 (unmapped/support/Objc7bd60): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc8ffd0, Functionc8ffd0, Implementc8ffd0, Visitorc8ffd0, Visit, limit, context: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A visitor handed to the implementation; it carries a limit and one value.
class Visitorc8ffd0
{
public:
    explicit Visitorc8ffd0(void* a_context) :
        limit(3.40282e+38f),
        context(a_context)
    {}

    virtual void Visit(void* a_item);  // 00

    float limit;    // 08
    void* context;  // 10
};

void* Implementc8ffd0(void* a_second, void* a_first, void* a_third, Visitorc8ffd0* a_visitor);

class Objc8ffd0
{
public:
    static void* Functionc8ffd0(void* a_first, void* a_second, void* a_third, void* a_context);
};
