// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x439060 Owner439060::Function439060
// CI hash: 0x439060 ?Function439060@Owner439060@@QEAAIXZ
#include "Owner439060.h"

// that constructs a local allocator functor for this and delegates to BSTArrayAppendBase::AppendIndex.
std::uint32_t Owner439060::Function439060() {
    Functor functor(this);
    return base.AppendIndex(functor, capacity, 1);
}
