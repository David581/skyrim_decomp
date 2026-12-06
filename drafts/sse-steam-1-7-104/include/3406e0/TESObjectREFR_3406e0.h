// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BGSLocation: EXE_RTTI
// TESObjectREFR::GetEditorLocation1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x3C
// TESObjectREFR::Function3406e0, TESObjectREFR::EditorEntryFor, BGSLocation::Function299bd0, LocationKey3406e0, Slot01 to Slot3B, first, second, key, holder, editorPlace, entry, firstLocation: GUESS(low)
#pragma once

#include <cstdint>

// The kind of entry both locations are asked about; its layout is not used here.
struct LocationKey3406e0;

class BGSLocation
{
public:
    // Looks up the entry of the given kind for this location, or null.
    void* Function299bd0(const LocationKey3406e0* key) const;
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    // 3C
    virtual BGSLocation* GetEditorLocation1() const;

    // The entry the reference's editor location gives for the key, or null without a location.
    static void* EditorEntryFor(const TESObjectREFR* holder, const LocationKey3406e0* key)
    {
        BGSLocation* editorPlace = holder->GetEditorLocation1();
        return editorPlace ? editorPlace->Function299bd0(key) : nullptr;
    }

    // True when both references have editor locations that answer the key with the same entry.
    static bool Function3406e0(TESObjectREFR* first, TESObjectREFR* second, const LocationKey3406e0* key);
};
