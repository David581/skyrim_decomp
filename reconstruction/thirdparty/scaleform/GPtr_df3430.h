// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation from the pinned image listing; the class name and its pointer follow the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adopt, a_src, a_object, T: GUESS(low)
// The constructor from a plain pointer takes over a count; the community class adds one there.
#pragma once

// A pointer that owns one count of its object.
template <class T>
class GPtr
{
public:
    // Owns nothing yet.
    GPtr() : _ptr(nullptr) {}

    // Takes over a count that the caller already has; the pointer may be null.
    explicit GPtr(T* a_object) : _ptr(a_object) {}

    // Shares the object, if there is one.
    GPtr(const GPtr& a_src)
    {
        if (a_src._ptr) {
            a_src._ptr->AddRef();
        }
        _ptr = a_src._ptr;
    }

    // Drops the object, if there is one.
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Takes the new object before it drops the old one.
    void operator=(const GPtr& a_src)
    {
        if (a_src._ptr) {
            a_src._ptr->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_src._ptr;
    }

    // Changes to an object and gives it a count of its own.
    GPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
        return *this;
    }

    // Drops the old object and takes over a count that the caller already has.
    void Adopt(T* a_object)
    {
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
    }

    // The object, for tests and for handing on.
    operator T*() const { return _ptr; }
    // The object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};
