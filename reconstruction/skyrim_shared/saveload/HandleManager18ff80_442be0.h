// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer::SaveActorReference, a_handle, a_flags: GUESS(low); declared, with the same label, in the merged unit BGSSaveGameBuffer_17ad80.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the image looks the handles this function saves up through 0x18ff80, a third copy of the lookup
#pragma once

#include "BGSSaveGameBuffer_17ad80.h"

class Actor : public TESObjectREFR
{
};

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;
