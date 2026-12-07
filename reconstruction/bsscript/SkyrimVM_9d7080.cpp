// Source exposure: mixed (pinned image listing and labelled names; 2013 map names).
// Code origin: original reconstruction.
// 0x9d7080 SkyrimVM::SaveStackCallback
// Adapted bodies: none
#include "SkyrimVM_9d7080.h"

template <class T>
inline BSStorage::ErrorCode BSStorage::Write(T a_value)
{
    ErrorCode status;
    if (buffered && buffer) {
        status = ReserveWrite(sizeof(T));
        if (status == ErrorCode::Ok) {
            auto* stream = buffer;
            *stream->cursor = a_value;
            ++stream->cursor;
        }
    } else {
        status = Write(sizeof(T), &a_value);
    }
    return status;
}

namespace
{
    constexpr std::uint8_t hasTarget = 1;
    constexpr std::uint8_t hasObject = 2;
}

inline bool EventCallbackAdapter::Save(BSStorage& a_storage, const BSScript::IVMSaveLoadInterface& a_context) const
{
    const auto flags = target ? (object ? hasTarget | hasObject : hasTarget) : (object ? hasObject : 0);
    const auto status = a_storage.Write(static_cast<std::uint8_t>(flags));
    bool success = status == BSStorage::ErrorCode::Ok;
    if (status == BSStorage::ErrorCode::Ok && target) {
        success = target->Save(a_storage);
    }
    if (success && object) {
        BSScript::Variable value{};
        value.FromObject(object);
        success = value.WriteVariable(a_storage, a_context);
    }
    return success;
}

bool SkyrimVM::SaveStackCallback(BSStorage& a_storage, const BSTSmartPointer<BSScript::IStackCallbackFunctor>& a_callback) const
{
    bool success = true;
    bool writeEmpty = !a_callback;
    if (!writeEmpty) {
        if (a_callback->CanSave()) {
            success = static_cast<const EventCallbackAdapter&>(*a_callback).Save(a_storage, *saveLoad);
        } else {
            impl->FormatAndPostMessage(g_unsavableCallbackMessage, 2);
            writeEmpty = true;
        }
    }
    if (writeEmpty) {
        return a_storage.Write(std::uint8_t{0}) == BSStorage::ErrorCode::Ok;
    }
    return success;
}
