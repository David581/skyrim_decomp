// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiAVObject, Function1516f70, DispatchWithCallback, Callback1517610: GUESS(low)
#pragma once

class NiAVObject
{
public:
    static void Callback1517610(NiAVObject* object);

    void DispatchWithCallback(void (*callback)(NiAVObject*));
    void Function1516f70();
};
