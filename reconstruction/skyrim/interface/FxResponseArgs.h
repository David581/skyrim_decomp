// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, GFxValue::ValueUnion, GFxValue::ObjectInterface, GFxValue::ValueType, GFxValue::IsObject, GFxValue::IsDisplayObject, GFxValue::SetMember, GFxValue::GetMember, GFxValue::Invoke, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease, GFxValue::ObjectInterface::GetMember, GFxValue::ObjectInterface::SetMember, GFxValue::ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24)
// FxResponseArgsBase, FxResponseArgs: EXE_RTTI
// FxResponseArgsBase::GetValues, FxResponseArgs::Add, FxDelegate, FxDelegate::Invoke2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxResponseArgs::values, FxResponseArgs::numValues: GUESS(low)
// UIUtils: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxValue::IsManaged, GFxValue::objectInterface, GFxValue::type, GFxValue::value, UIUtils::PlayMenuSound: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140af0000_a_o2.cpp:196
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_a_o2.cpp:719
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b00000_a_f4.cpp:589
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_7_f4.cpp:61
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_c_f4.cpp:34
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp:476 and the last five sibling sources above, for GFxValue::GFxValue, GFxValue::~GFxValue, GFxValue::IsManaged, GFxValue::IsDisplayObject, GFxValue::GetMember, GFxValue::SetMember, GFxValue::Invoke (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them; the author had read the same helpers in ModManager_5b36f0.h of this reconstruction)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView;

// A script value; a managed one holds a reference that it gives back.
class GFxValue
{
public:
    enum ValueType : std::uint32_t
    {
        kUndefined = 0,
        kBoolean = 2,
        kNumber = 3,
        kString = 4,
        kObject = 6,
        kArray = 7,
        kDisplayObject = 8,

        kManagedBit = 1 << 6,
        kTypeMask = 0x8F
    };

    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);                                                                               // callee at 0xcf6830, declared only
        void ObjectRelease(GFxValue* a_value, void* a_object);                                                                              // callee at 0xcf6890, declared only
        bool GetMember(void* a_data, const char* a_name, GFxValue* a_value, bool a_isDObj) const;                                           // callee at 0xcf5a40, declared only
        bool SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj);                                           // callee at 0xcf8350, declared only
        bool Invoke(void* a_data, GFxValue* a_result, const char* a_name, const GFxValue* a_args, std::uint64_t a_numArgs, bool a_isDObj);  // callee at 0xcf6160, declared only
    };

    union ValueUnion
    {
        double      number;
        bool        boolean;
        const char* string;
        void*       object;
    };

    GFxValue() : objectInterface(nullptr), type(kUndefined) {}
    explicit GFxValue(double a_value) : objectInterface(nullptr), type(kNumber) { value.number = a_value; }
    explicit GFxValue(bool a_value) : objectInterface(nullptr), type(kBoolean) { value.boolean = a_value; }
    explicit GFxValue(const char* a_value) : objectInterface(nullptr), type(kString) { value.string = a_value; }
    ~GFxValue()
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
            objectInterface = nullptr;
        }
    }

    GFxValue& operator=(const GFxValue& a_rhs)
    {
        if (IsManaged()) {
            objectInterface->ObjectRelease(this, value.object);
            objectInterface = nullptr;
        }
        type = a_rhs.type;
        value = a_rhs.value;
        if (a_rhs.IsManaged()) {
            objectInterface = a_rhs.objectInterface;
            objectInterface->ObjectAddRef(this, value.object);
        }
        return *this;
    }

    bool IsManaged() const { return ((type >> 6) & 1) != 0; }
    bool IsObject() const { return (type & kTypeMask) >= kObject && (type & kTypeMask) <= kDisplayObject; }
    bool IsDisplayObject() const { return (type & kTypeMask) == kDisplayObject; }

    bool GetMember(const char* a_name, GFxValue* a_value) const { return objectInterface->GetMember(value.object, a_name, a_value, IsDisplayObject()); }
    bool SetMember(const char* a_name, const GFxValue& a_value) { return objectInterface->SetMember(value.object, a_name, a_value, IsDisplayObject()); }
    bool Invoke(const char* a_name, GFxValue* a_result = nullptr, const GFxValue* a_args = nullptr, std::uint64_t a_numArgs = 0)
    {
        return objectInterface->Invoke(value.object, a_result, a_name, a_args, a_numArgs, IsDisplayObject());
    }

    ObjectInterface* objectInterface;  // 00
    std::uint32_t    type;             // 08
    ValueUnion       value;            // 10
};
static_assert(offsetof(GFxValue, value) == 0x10, "GFxValue::value offset");
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");

class FxResponseArgsBase
{
public:
    virtual ~FxResponseArgsBase() {}                                // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// The arguments of a call into a movie; the first value is left for the callee.
template <std::uint32_t N>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    FxResponseArgs() : numValues(1) {}
    virtual std::uint32_t GetValues(GFxValue** a_params);

    void Add(const GFxValue& a_value) { values[numValues++] = a_value; }

    GFxValue      values[N + 1];  // 08
    std::uint32_t numValues;
};
static_assert(sizeof(FxResponseArgs<0>) == 0x28, "FxResponseArgs size");

class FxDelegate
{
public:
    static void Invoke2(GFxMovieView* a_movie, const char* a_methodName, FxResponseArgsBase& a_args);  // callee at 0x117a9d0, declared only
};

namespace UIUtils
{
    void PlayMenuSound(const char* a_name);  // callee at 0x9920a0, declared only
}
