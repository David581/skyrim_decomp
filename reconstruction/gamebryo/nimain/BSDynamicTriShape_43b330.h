// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BSDynamicTriShape, NiObject, NiAVObject: EXE_RTTI; the owner of this function and the class of the compared type descriptor are not known
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiObject::GetRTTI, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDynamicTriShape::FindGeometryByName, NamedGeometry, NamedGeometry::ms_RTTI, FindObjectByName, ExactCast: GUESS(low)
#pragma once

class NiAVObject;

class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

class NiObject
{
public:
    virtual ~NiObject();                   // 00
    virtual void          DeleteThis();    // 01
    virtual const NiRTTI* GetRTTI() const; // 02
};

// Looks an object up below a_root by name; null when there is none.
NiObject* FindObjectByName(NiAVObject* a_root, const char* a_name);

// Returns a_object as T when its runtime type is exactly T's, otherwise null.
template <class T>
T* ExactCast(NiObject* a_object)
{
    bool matches;
    if (!a_object) {
        matches = false;
    } else {
        matches = a_object->GetRTTI() == &T::ms_RTTI;
    }
    return matches ? static_cast<T*>(a_object) : nullptr;
}

// The geometry type this lookup expects; which class it is has not been identified.
class NamedGeometry : public NiObject
{
public:
    static const NiRTTI ms_RTTI;
};

class BSDynamicTriShape : public NiObject
{
public:
    // The named object below a_root if it is exactly a NamedGeometry, otherwise null.
    static NamedGeometry* FindGeometryByName(NiAVObject* a_root, const char* a_name);  // compared: 0x43b330
};
