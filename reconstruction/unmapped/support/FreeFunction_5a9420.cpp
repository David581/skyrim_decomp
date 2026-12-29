// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5a9420 Function5a9420
// Adapted bodies: none.
#include "FreeFunction_5a9420.h"

// Submits the formatted message; three source types are submitted at another priority and report false.
bool Function5a9420(std::shared_ptr<Source_5a9420> a_source)
{
    bool         result = true;
    std::int32_t priority = 0;
    if (a_source->type == 0x4B || a_source->type == 0x31 || a_source->type == 0x6F) {
        result = false;
        priority = -1;
    }

    Request_5a9420 request(a_source->name.Get());
    Message_5a9420 message;
    Format_5a9420(request, message);

    Text_5a9420*              argument = &message;
    std::vector<Text_5a9420*> arguments;
    arguments.push_back(argument);
    Submit_5a9420(8, arguments, priority);
    return result;
}
