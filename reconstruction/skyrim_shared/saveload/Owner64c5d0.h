// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x442be0 (skyrim_shared/saveload/HandleManager18ff80_442be0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_handle, a_form, a_flags, a_data, a_size, a_swapSize, a_value: GUESS(low)
// ObjectRefHandle, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, ActorPointer18ff80: STANDIN GUESS(low); the image looks the handles this function saves up through 0x18ff80, a third copy of the lookup
// SaveForm, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// Function64c5d0, Owner64c5d0: GUESS(low) STANDIN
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


class Owner64c5d0
{
public:
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);  // compared callee: 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // compared callee: 0x639f00

    // Writes the form of the reference the handle names; a stale handle writes no form.
    void SaveReference(const ObjectRefHandle& a_handle, std::uint32_t a_flags);

    // The same for an actor handle.
    void Function64c5d0(const ActorHandle& a_handle, std::uint32_t a_flags);

    // Writes one plain value in the save's byte order.
    template <class T>
    void SaveValue(const T& a_value)
    {
        SaveDataEndian(&a_value, sizeof(T), sizeof(T), 0);
    }
};

