// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x9bbc30 SkyrimScript::Logger::~Logger
// CI hash: 0x9bbc30 ??1Logger@SkyrimScript@@UEAA@XZ
#include "Logger_9bbc30.h"

// Gives back what it holds, then destroys the members at 0xa0 and 0x98, then hands over to BSScript::ErrorLogger.
SkyrimScript::Logger::~Logger()
{
    delete unkA8;
}
