// Source exposure: mixed (pinned image listing and labelled names; 2013 map names).
// Code origin: original reconstruction.
// 0x9d7250 SkyrimVMStackCallbacks::LoadStackCallback
// Adapted bodies: none
#include "SkyrimVM_9d7250.h"

#include <intrin.h>

// Takes a reference on a script object.
template <>
inline void BSTSmartPointerIntrusiveRefCount<BSScript::Object>::Acquire(BSScript::Object* a_object)
{
    if (a_object) {
        a_object->IncRef();
    }
}

// Takes a reference on a stack callback.
template <>
inline void BSTSmartPointerIntrusiveRefCount<BSScript::IStackCallbackFunctor>::Acquire(
    BSScript::IStackCallbackFunctor* a_object)
{
    if (a_object) {
        // Atomic increment of the shared count.
        _InterlockedIncrement(&a_object->refCount);
    }
}

// Drops a reference on a stack callback and deletes it with the last one.
template <>
inline void BSTSmartPointerIntrusiveRefCount<BSScript::IStackCallbackFunctor>::Release(
    BSScript::IStackCallbackFunctor* a_object)
{
    // The previous count tells the last reference.
    if (a_object && _InterlockedExchangeAdd(&a_object->refCount, -1) == 1) {
        delete a_object;
    }
}

// Replaces the held stack callback.
template <>
// noinline: out-of-line calls to this member in the pinned image
__declspec(noinline) BSTSmartPointer<BSScript::IStackCallbackFunctor>&
BSTSmartPointer<BSScript::IStackCallbackFunctor>::operator=(const BSTSmartPointer& a_rhs)
{
    BSScript::IStackCallbackFunctor* const incoming = a_rhs.pointer;
    BSScript::IStackCallbackFunctor* const previous = pointer;
    if (incoming != previous) {
        BSTSmartPointerIntrusiveRefCount<BSScript::IStackCallbackFunctor>::Acquire(incoming);
        pointer = incoming;
        BSTSmartPointerIntrusiveRefCount<BSScript::IStackCallbackFunctor>::Release(previous);
    }
    return *this;
}

// Replaces the held object.
template <class T, class RefCount>
inline BSTSmartPointer<T, RefCount>& BSTSmartPointer<T, RefCount>::operator=(const BSTSmartPointer& a_rhs)
{
    T* const incoming = a_rhs.pointer;
    T* const previous = pointer;
    if (incoming != previous) {
        RefCount::Acquire(incoming);
        pointer = incoming;
        RefCount::Release(previous);
    }
    return *this;
}

// Allocates the adapter from the script memory manager.
inline void* EventCallbackAdapter::operator new(std::size_t a_size) throw()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager.Allocate(a_size, 0, false);
}

// Reads the callback target and the bound object that the stored type names.
inline bool EventCallbackAdapter::Load(StackCallbackType a_type, const BSStorage& a_storage,
    const BSScript::IVMSaveLoadInterface& a_context, BSScript::IVirtualMachine& a_vm,
    CallbackContext* a_callbackContext)
{
    bool result = true;
    if (a_type == kTarget || a_type == kTargetAndObject) {
        result = result && REFREventCallbacks::IEventCallback::LoadAndCreate(a_storage, target);
    }
    if (result && (a_type == kObject || a_type == kTargetAndObject)) {
        BSScript::Variable value{};
        result = value.ReadVariable(a_storage, a_context, a_vm, a_callbackContext);
        object = value.AsObjectReference();
    }
    return result;
}

// Reads a saved stack callback: a type byte, then the adapter's payload.
bool SkyrimVMStackCallbacks::LoadStackCallback(
    BSStorage& a_storage, CallbackContext* a_context, CallbackResult& a_result)
{
    std::uint8_t serializedType;
    bool result = a_storage.Read(sizeof(serializedType), &serializedType) == 0 &&
        serializedType < kTotal;
    if (result) {
        const std::uint8_t type = serializedType;
        if (type != kNone) {
            auto* const adapter = new EventCallbackAdapter(objectBindPolicy);
            result = adapter->Load(
                static_cast<StackCallbackType>(type), a_storage, *saveLoad, *impl, a_context);
            if (result) {
                a_result = BSTSmartPointer<BSScript::IStackCallbackFunctor>(adapter);
            }
        }
    }
    return result;
}
