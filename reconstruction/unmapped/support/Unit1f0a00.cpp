// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f0a00 Unit1f0a00::CopyName1f0a00
// Adapted bodies: none
#include "Unit1f0a00.h"

// Copies the name string from a source dynamically cast to TESSoundFile via SetName.
void Unit1f0a00::CopyName1f0a00(BaseComponent1f0a00* a_source)
{
    TESSoundFile* source = dynamic_cast<TESSoundFile*>(static_cast<BaseFormComponent*>(a_source));
    if (source) {
        SetName(source->name ? source->name : "");
    }
}
