// Source exposure: mixed (local observations and the labelled sources below).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release and the BSTSmartPointer copy constructor follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT). The origin check also finds trivial matches in the default constructor and arrow operator there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, IVirtualMachine, SkyrimVM: EXE_RTTI
// IVirtualMachine: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); prototypes follow the community declarations.
// ErrorLogger::Severity, kWarning: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// BSTSmartPointer::_ptr, SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::unk000: GUESS(low) STANDIN; (preceding layout not reconstructed).
// Forward declarations: the labels in the next three lines cover these names.
// BSScrapArray, BSTEventSink, BSJobs::JobList, VMStackID, BSScript::ITypeLinkedCallback, BSScript::ObjectTypeInfo, BSScript::Object, BSScript::Array, BSScript::IFunction, BSScript::IForEachScriptObjectFunctor, BSScript::Variable, BSScript::IFunctionArguments, BSScript::IStackCallbackFunctor, BSScript::ObjectBindPolicy, BSScript::ISavePatcherInterface, BSScript::LogEvent, BSScript::StatsEvent, BSScript::TypeInfo, BSScript::TypeInfo::RawType, BSScript::ErrorLogger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray, BSTEventSink, BSScript::ObjectTypeInfo, BSScript::Object, BSScript::Array, BSScript::IFunction, BSScript::IForEachScriptObjectFunctor, BSScript::Variable, BSScript::IFunctionArguments, BSScript::IStackCallbackFunctor, BSScript::ObjectBindPolicy, BSScript::LogEvent, BSScript::StatsEvent, BSScript::TypeInfo, BSScript::TypeInfo::RawType, BSScript::ErrorLogger: SYMBOLS(tesv-2013-map)
// BSScrapArray, BSTEventSink, BSJobs::JobList, BSScript::ObjectTypeInfo, BSScript::Object, BSScript::Array, BSScript::IFunction, BSScript::IStackCallbackFunctor, BSScript::LogEvent, BSScript::StatsEvent, BSScript::ErrorLogger: CRASHLOGGER_PDB(59818@2026.10.24)
// g_21a36e0: OBSERVED GUESS(low); global spelling as in reconstruction/unmapped/support/Function_9fbf30.h.
// local and parameter names: GUESS(low)
#pragma once

#include <cstddef>

#include "IObjectHandlePolicy.h"
#include "BSIntrusiveRefCounted.h"

template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* ptr) { ptr->IncRef(); }

    static void Release(T* ptr)
    {
        if (ptr->DecRef() == 0) {
            delete ptr;
        }
    }
};

template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    BSTSmartPointer(const BSTSmartPointer& source) : _ptr(source._ptr)
    {
        if (_ptr) {
            RefManager<T>::Acquire(_ptr);
        }
    }

    ~BSTSmartPointer()
    {
        if (_ptr) {
            RefManager<T>::Release(_ptr);
        }
    }

    T* operator->() const { return _ptr; }

private:
    T* _ptr;
};

template <class T>
class BSScrapArray;

template <class T>
class BSTEventSink;

namespace BSJobs
{
    class JobList;
}

namespace BSScript
{
    using VMStackID = std::uint32_t;
    class ITypeLinkedCallback;
    class ObjectTypeInfo;
    class Object;
    class Array;
    class IFunction;
    class IForEachScriptObjectFunctor;
    class Variable;
    class IFunctionArguments;
    class IStackCallbackFunctor;
    class ObjectBindPolicy;
    class ISavePatcherInterface;
    struct LogEvent;
    struct StatsEvent;

    class TypeInfo
    {
    public:
        enum class RawType : std::size_t;
    };

    class ErrorLogger
    {
    public:
        enum class Severity : int
        {
            kInfo = 0,
            kWarning = 1,
            kError = 2,
            kFatal = 3
        };
    };

    class IVirtualMachine : public BSIntrusiveRefCounted
    {
    public:
        using Severity = ErrorLogger::Severity;
        virtual ~IVirtualMachine();  // 00
        virtual void SetLinkedCallback(ITypeLinkedCallback* a_callback) = 0;  // 01
        virtual void TraceStack(const char* a_str, VMStackID a_stackID, Severity a_severity) = 0;  // 02
        virtual void FormatAndPostMessage(const char* a_message, Severity a_severity) = 0;  // 03
        virtual void Update(float a_budget) = 0;  // 04
        virtual void UpdateTasklets(float a_budget) = 0;  // 05
        virtual void SetOverstressed(bool a_set) = 0;  // 06
        virtual bool IsCompletelyFrozen() const = 0;  // 07
        virtual bool RegisterObjectType(VMTypeID a_typeID, const char* a_className) = 0;  // 08
        virtual bool GetScriptObjectType1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) = 0;  // 09
        virtual bool GetScriptObjectType2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) = 0;  // 0A
        virtual bool GetScriptObjectTypeNoLoad1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_typeInfoPtr) const = 0;  // 0B
        virtual bool GetScriptObjectTypeNoLoad2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const = 0;  // 0C
        virtual bool GetTypeIDForScriptObject(const BSFixedString& a_className, VMTypeID& a_typeID) const = 0;  // 0D
        virtual void GetScriptObjectsWithATypeID(BSScrapArray<BSFixedString>& a_classes) const = 0;  // 0E
        virtual bool GetParentNativeType(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_typeInfoPtr) = 0;  // 0F
        virtual bool TypeIsValid(const BSFixedString& a_className) = 0;  // 10
        virtual bool ReloadType(const char* a_className) = 0;  // 11
        virtual void TasksToJobs(BSJobs::JobList& a_jobList) = 0;  // 12
        virtual void CalculateFullReloadList(void) const = 0;  // 13
        virtual bool CreateObject1(const BSFixedString& a_className, void* a_property, BSTSmartPointer<Object>& a_objPtr) = 0;  // 14
        virtual bool CreateObject2(const BSFixedString& a_className, BSTSmartPointer<Object>& a_result) = 0;  // 15
        virtual bool CreateArray1(const TypeInfo& a_typeInfo, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr) = 0;  // 16
        virtual bool CreateArray2(TypeInfo::RawType a_typeID, const BSFixedString& a_className, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr) = 0;  // 17
        virtual bool BindNativeMethod(IFunction* a_fn) = 0;  // 18
        virtual void SetCallableFromTasklets1(const char* a_className, const char* a_stateName, const char* a_fnName, bool a_callable) = 0;  // 19
        virtual void SetCallableFromTasklets2(const char* a_className, const char* a_fnName, bool a_callable) = 0;  // 1A
        virtual void ForEachBoundObject(VMHandle a_handle, IForEachScriptObjectFunctor* a_functor);  // 1B
        virtual bool FindBoundObject(VMHandle a_handle, const char* a_className, BSTSmartPointer<Object>& a_result) const;  // 1C
        virtual void MoveBoundObjects(VMHandle a_from, VMHandle a_to);  // 1D
        virtual void ResetAllBoundObjects(VMHandle a_handle);  // 1E
        virtual bool CastObject(const BSTSmartPointer<Object>& a_fromObjPtr, const BSTSmartPointer<ObjectTypeInfo>& a_toTypeInfoPtr, BSTSmartPointer<Object>& a_toObjPtr);  // 1F
        virtual bool SetPropertyValue(BSTSmartPointer<Object>& a_obj, const char* a_propertyName, Variable& a_setVal);  // 20
        virtual bool GetPropertyValue(BSTSmartPointer<Object>& a_obj, const char* a_propertyName, Variable& a_getVal);  // 21
        virtual bool GetVariableValue1(const BSTSmartPointer<Object>& a_objPtr, std::uint32_t a_index, Variable& a_out) const;  // 22
        virtual bool GetVariableValue2(VMHandle a_handle, const BSFixedString& a_className, std::int32_t a_variableIndex, Variable& a_out) const;  // 23
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, IFunctionArguments* a_args);  // 24
        virtual void SendEventAll(const BSFixedString& a_eventName, IFunctionArguments* a_args);  // 25
        virtual bool DispatchStaticCall(const BSFixedString& a_className, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result);  // 26
        virtual bool DispatchMethodCall1(BSTSmartPointer<Object>& a_obj, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result);  // 27
        virtual bool DispatchMethodCall2(VMHandle a_handle, const BSFixedString& a_className, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result);  // 28
        virtual bool DispatchUnboundMethodCall(void);  // 29
        virtual bool IsWaitingOnLatent(VMStackID a_stackID) const;  // 2A
        virtual void ReturnFromLatent(VMStackID a_stackID, const Variable& a_val);  // 2B
        virtual ErrorLogger* GetErrorLogger();  // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1();  // 2D
        virtual const IObjectHandlePolicy* GetObjectHandlePolicy2() const;  // 2E
        virtual ObjectBindPolicy* GetObjectBindPolicy1();  // 2F
        virtual const ObjectBindPolicy* GetObjectBindPolicy2() const;  // 30
        virtual ISavePatcherInterface* GetSavePatcherInterface();  // 31
        virtual void RegisterForLogEvent(BSTEventSink<LogEvent>* a_sink);  // 32
        virtual void UnregisterForLogEvent(BSTEventSink<LogEvent>* a_sink);  // 33
        virtual void RegisterForStatsEvent(BSTEventSink<StatsEvent>* a_sink);  // 34
        virtual void UnregisterForStatsEvent(BSTEventSink<StatsEvent>* a_sink);  // 35
    };
}

class SkyrimVM
{
public:
    std::uint8_t unk000[0x210];
    BSTSmartPointer<BSScript::IVirtualMachine> impl;
};

extern SkyrimVM* g_21a36e0;
