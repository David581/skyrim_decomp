// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a sibling body named below only by the similarity check).
// Code origin: declarations, and two one-line tests of the type word
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// _args, _handler, _movieView, _numArgs, _objectInterface, _responseID, _type, _value, FxDelegateArgs, FxDelegateHandler, GFxMovieView, GFxValue, number, string, ValueUnion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, a_data, a_movieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue::ObjectInterface::SetDisplayMatrix, GFxValue::ObjectInterface::ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxASCharacter, GFxMovieRoot, GMatrix2D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_matrix: GUESS(low)
// GFxValue::SetUndefined, GFxValue::IsManagedValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::kManagedBitIndex: GUESS(low)
// GFxValue::CleanManaged: GUESS(low); as in ManagedValue_cf6e60.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:31 resembles GFxValue::IsManagedValue (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class FxDelegateHandler;
class GFxASCharacter;
class GFxMovieRoot;
class GFxMovieView;
class GMatrix2D;

// A value handed over by a movie: a number or a text.
class GFxValue
{
public:
    // What gives access to the object behind a value.
    class ObjectInterface
    {
    public:
        // Gives the character a value stands for a new transform.
        bool SetDisplayMatrix(void* a_data, const GMatrix2D& a_matrix);  // compared: 0xcf7f70

        // Finds the display character a value's data stands for, or null.
        static GFxASCharacter* ResolveCharacter(void* a_data, GFxMovieRoot* a_movieRoot);

        GFxMovieRoot* _movieRoot;  // 00
    };


    union ValueUnion
    {
        double             number;
        const char*        string;
    };

    static constexpr std::uint32_t kManagedBitIndex = 6;  // set while the value holds a reference to an object

    GFxValue& operator=(const GFxValue& a_rhs);  // callee at 0x5759c0

    void CleanManaged();  // callee at 0xcf6e60

    // Whether the value holds a reference to an object.
    bool IsManagedValue() const { return (_type >> kManagedBitIndex) & 1; }

    void SetUndefined()
    {
        if (IsManagedValue()) {
            CleanManaged();
        }
        _type = 0;
    }

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    ValueUnion       _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxDelegateArgs
{
public:
    GFxValue           _responseID;  // 00
    FxDelegateHandler* _handler;     // 18
    GFxMovieView*      _movieView;   // 20
    const GFxValue*    _args;        // 28
    std::uint32_t      _numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");
