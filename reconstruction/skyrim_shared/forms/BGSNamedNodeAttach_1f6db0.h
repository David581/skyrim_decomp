// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSNamedNodeAttach, Function1f6db0: GUESS(low)
// PolicyFrame, s_callback: GUESS(low)
#pragma once

#include <cstdint>

class BGSNamedNodeAttach
{
public:
    class PolicyFrame
    {
    public:
        virtual ~PolicyFrame() {}  // 00
    };

    static void (*s_callback)(PolicyFrame*);

    void Function1f6db0();
};
