// Source exposure: mixed (community names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing, the committed CrashLogger PDB names and labelled CommonLibSSE-NG declarations; Function14e9650: written for this reconstruction from the listing; names from the header; Push14e9e00 is shaped after the matched array push at 0x111af0
// 0x14e93d0 BSTreeNode::OnVisible
// Adapted bodies: none
// gVisibilityGate, gFadeDelta, gFadeThreshold: GUESS(low)
// 0x14e9650 BSTreeNode::Function14e9650
// 0x14e9e00 ElemArray::Push14e9e00
// CI hash: 0x14e9e00 ?Push14e9e00@ElemArray@@QEAAIAEBQEAUArrayElem@@@Z
// Drafted by v-macrev.
#include "BSTreeNode.h"

extern bool gVisibilityGate;
extern float gFadeDelta;
extern float gFadeThreshold;

void BSTreeNode::OnVisible(NiCullingProcess* a_process, int a_arg)
{
    if (a_process->unk121 != 0 && gVisibilityGate) {
        if (unkEC - gFadeDelta > gFadeThreshold) {
            return;
        }
    }
    BSLeafAnimNode::OnVisible(a_process, a_arg);
    NodeAt180* node = unk180;
    if (node != nullptr && node->unk12C > 0) {
        unk153 &= 0xAF;
        unk153 |= 0x20;
        unk14C = 0.0f;
    }
}

int BSTreeNode::Function14e9650()
{
    BSTreeTarget* target = unk118->unk00;
    if (target != nullptr) {
        return target->Vfunc6();
    }
    return 0;
}

unsigned ElemArray::Push14e9e00(ArrayElem* const& value)
{
    unsigned index = Reserve(ElemArrayFunctor(this), capacity, sizeof(ArrayElem*));
    if (index != ~0u) {
        CopyRange(data + index, &value, 1u);
    }
    return index;
}
