// Source exposure: mixed (pinned image, community and sibling declarations through Settings12f2510.h).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1380c90 Settings_1380c90::Settings_1380c90
// CI hash: 0x1380c90 ??0Settings_1380c90@@QEAA@XZ
// Settings_1380c90: GUESS(low); aggregates the timer and default text
#include "Settings_1380c90.h"

// Start disabled with the default text, no selection and an unconfigured timer.
Settings_1380c90::Settings_1380c90() :
    unk00(nullptr),
    unk08(-1),
    unk10(nullptr),
    unk18(nullptr),
    enabled(false),
    text(g_initialText1380c90),
    timer(TimerOptions12f2510()),
    unk50(nullptr),
    unk58(nullptr),
    unk60(nullptr),
    unk68(nullptr),
    unk70(nullptr)
{
}
