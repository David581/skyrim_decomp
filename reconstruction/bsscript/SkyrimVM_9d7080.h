// Source exposure: mixed (pinned image listing and labelled names; 2013 map names).
// Code origin: original reconstruction.
// Adapted bodies: BSTSmartPointer::operator* is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IVirtualMachine, IVMSaveLoadInterface, FormatAndPostMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, SaveStackCallback, BSStorage, ErrorCode, Write, BSScript, IStackCallbackFunctor, CanSave, IEventCallback, REFREventCallbacks, Save, EventCallbackAdapter, Variable, Object, BSTSmartPointer, FromObject, WriteVariable: SYMBOLS(tesv-2013-map)
// Slot01, Slot02, Slot03, Slot04, ReserveWrite, WriteBuffer, cursor, buffer, buffered, pointer, target, object, VariableStorage, VariableType, tag, type, payload, g_unsavableCallbackMessage, impl, saveLoad, hasTarget, hasObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSStorage
{
public:
    enum class ErrorCode { Ok };

    virtual ~BSStorage();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual ErrorCode Write(std::size_t a_size, const void* a_data);

    template <class T>
    ErrorCode Write(T a_value);

    ErrorCode ReserveWrite(std::size_t a_size);

private:
    struct WriteBuffer
    {
        std::uint8_t unknown00[0x10];
        std::uint8_t* cursor;
    };
    std::uint8_t unknown08[8];
    WriteBuffer* buffer;
    bool buffered;
};

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const noexcept { return pointer != nullptr; }
    T* operator->() const noexcept { return pointer; }
    T& operator*() const noexcept { return *pointer; }

private:
    T* pointer;
};

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual void Slot02();
        virtual void FormatAndPostMessage(const char* a_message, std::uint32_t a_severity);
    };

    class IVMSaveLoadInterface;
    class Object;

    class IStackCallbackFunctor
    {
    public:
        virtual ~IStackCallbackFunctor();
        virtual void Slot01();
        virtual bool CanSave() const;
    };

    union VariableType
    {
        VariableType() noexcept : type(0) { tag = 0; }

        std::uintptr_t type;
        std::uint32_t tag;
    };

    struct VariableStorage
    {
        ~VariableStorage() noexcept(false);

        VariableType type;
        std::uintptr_t payload = 0;
    };

    class Variable : public VariableStorage
    {
    public:
        ~Variable() noexcept {}
        void FromObject(const BSTSmartPointer<Object>& a_object);
        bool WriteVariable(BSStorage& a_storage, const IVMSaveLoadInterface& a_context) const;
    };
}

namespace REFREventCallbacks
{
    class IEventCallback
    {
    public:
        virtual ~IEventCallback();
        virtual void Slot01();
        virtual bool Save(BSStorage& a_storage) const;
    };
}

class EventCallbackAdapter : public BSScript::IStackCallbackFunctor
{
public:
    bool Save(BSStorage& a_storage, const BSScript::IVMSaveLoadInterface& a_context) const;

private:
    std::uint8_t unknown08[0x10];
    BSTSmartPointer<REFREventCallbacks::IEventCallback> target;
    BSTSmartPointer<BSScript::Object> object;
};

extern const char g_unsavableCallbackMessage[];

class SkyrimVM
{
public:
    bool SaveStackCallback(BSStorage& a_storage, const BSTSmartPointer<BSScript::IStackCallbackFunctor>& a_callback) const;

private:
    std::uint8_t unknown000[0x208];
    BSScript::IVirtualMachine* impl;
    BSScript::IVMSaveLoadInterface* saveLoad;
};
