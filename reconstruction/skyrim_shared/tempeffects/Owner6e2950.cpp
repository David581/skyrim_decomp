// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e2950 Owner6e2950::Function6e2950
// CI hash: 0x6e2950 ?Function6e2950@Owner6e2950@@QEAAIXZ
#include "Owner6e2950.h"

// that constructs a local allocator functor for this and delegates to BSTArrayAppendBase::AppendIndex.
std::uint32_t Owner6e2950::Function6e2950() {
    Functor functor(this);
    return base.AppendIndex(functor, capacity, 8);
}
