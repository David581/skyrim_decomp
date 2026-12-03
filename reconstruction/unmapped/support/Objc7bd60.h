// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc7bd60, Functionc7bd60, Implementc7bd60, Visitorc7bd60, Visit, limit, context: GUESS(low) STANDIN; original owner is unknown
#pragma once

// A visitor handed to the implementation; it carries a limit and one value.
class Visitorc7bd60
{
public:
    explicit Visitorc7bd60(void* a_context) :
        limit(3.40282e+38f),
        context(a_context)
    {}

    virtual void Visit(void* a_item);  // 00

    float limit;    // 08
    void* context;  // 10
};

void* Implementc7bd60(void* a_second, void* a_first, void* a_third, Visitorc7bd60* a_visitor);

class Objc7bd60
{
public:
    static void* Functionc7bd60(void* a_first, void* a_second, void* a_third, void* a_context);
};
