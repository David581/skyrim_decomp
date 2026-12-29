// Source exposure: mixed (pinned image listing; included project headers, labelled there).
// Code origin: original reconstruction using the project's MemoryManager and AutoMemContext headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ff230 Function7ff230
// Adapted bodies: none
#include "FreeFunction_7ff230.h"

// Create the three shared objects under their allocation context.
void Function7ff230()
{
    AutoMemContext context(0x35);
    gFirst_7ff230 = new Object7ff230(gFirstValue_7ff230, true);
    gSecond_7ff230 = new Object7ff230(gSecondValue_7ff230, true);
    gThird_7ff230 = new Object7ff230(gThirdValue_7ff230, true);
}
