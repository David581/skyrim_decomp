// Source exposure: mixed (public community declarations, the CrashLogger PDB, the Address Library database, and the pinned image listing).
// Code origin: original C++ for the observed camera update and node lifetime.
// 0x8f66f0 FurnitureCameraState::Update
// CI hash: 0x8f66f0 ?Update@FurnitureCameraState@@UEAAXAEAV?$BSTSmartPointer@VTESCameraState@@@@@Z
// Cookbook: 0x8f66f0 31
// Adapted bodies: none.
// object, remaining, translation, rotation, matrix, node, localTranslation, update (local names): GUESS(low)
#include "FurnitureCameraState_8f66f0.h"

#include <intrin.h>

template <class T>
inline NiPointer<T>::~NiPointer()
{
    if (auto* object = pointer) {
        // Atomically drop the owned reference and delete the object if it was the last.
        const long remaining = _InterlockedDecrement(&object->_refCount);
        if (remaining == 0) {
            object->DeleteThis();
        }
    }
}

void FurnitureCameraState::Update(BSTSmartPointer<TESCameraState>&)
{
    NiPoint3 translation;
    static_cast<PlayerCamera*>(camera)->Function8fb2e0();
    NiQuaternion rotation;
    GetRotation(rotation);
    NiMatrix3 matrix;
    QuaternionToMatrix(rotation, matrix);
    GetTranslationFromMatrix(translation, matrix);

    NiPointer<NiNode> node{ nullptr };
    if (camera->GetNode(node)) {
        node.pointer->local.rotate = matrix;
        auto& localTranslation = node.pointer->local.translate;
        localTranslation.x = translation.x;
        localTranslation.y = translation.y;
        localTranslation.z = translation.z;
        NiUpdateData update{};
        node.pointer->UpdateObjectUpwards(update);
    }
}
