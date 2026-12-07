// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef6820 NiAVObject::ShowPartitionsOutsidePrefix
// Adapted bodies: none known. NiSkinInstance::IsDerivedFrom in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiRTTI.h:11 (MIT); that body was not opened.
#include "NiAVObject_ef6820.h"

#include <cstring>

// Makes every dismember partition visible below an object, skipping subtrees whose name starts with the prefix.
void NiAVObject::ShowPartitionsOutsidePrefix(NiAVObject* object, const char* prefix)
{
    if (!object) {
        return;
    }

    const char* name = object->objectName;
    if (name && prefix && _strnicmp(name, prefix, std::strlen(prefix)) == 0) {
        return;
    }

    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            ShowPartitionsOutsidePrefix(node->childList[i], prefix);
        }
    } else if (object->AsGeometry()) {
        NiSkinInstance* skin = static_cast<BSGeometry*>(object)->skinInstance;
        if (skin && skin->skinPartition) {
            BSDismemberSkinInstance* dismember = skin->IsDerivedFrom(&g_dismemberSkinRtti331d760)
                ? static_cast<BSDismemberSkinInstance*>(skin)
                : nullptr;
            if (dismember) {
                dismember->partitionsDirty = false;
                for (std::uint32_t i = 0; i < dismember->partitionTotal; ++i) {
                    dismember->ShowPartition(i);
                }
            }
        }
    }
}
