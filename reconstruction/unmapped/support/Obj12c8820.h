// Source exposure: mixed (pinned image analysis and the project's collection request declarations).
// Code origin: layout from CreateCollectionInfo.h, with the shared content and optional types (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Obj12c8820, Obj12c8820::~Obj12c8820: GUESS(low) STANDIN; CreateCollectionInfo.h identifies this destructor as the one used for collection requests.
// list418, optional4F8, optional620, optional628: GUESS(low); names describe their positions in the request.
// ContentInfoBase, ContentEntryList, bnet::Optional, InlineString, LongList: declared and labelled in the included headers
#pragma once

#include "ContentInfoBase.h"

struct Obj12c8820 : public ContentInfoBase
{
    ~Obj12c8820();

    ContentEntryList                   list418;
    bnet::Optional<InlineString<0x100>> optional4F8;
    bnet::Optional<int>                optional620;
    bnet::Optional<LongList>           optional628;
};
static_assert(offsetof(Obj12c8820, list418) == 0x418, "Obj12c8820::list418 offset");
static_assert(offsetof(Obj12c8820, optional4F8) == 0x4F8, "Obj12c8820::optional4F8 offset");
static_assert(offsetof(Obj12c8820, optional620) == 0x620, "Obj12c8820::optional620 offset");
static_assert(offsetof(Obj12c8820, optional628) == 0x628, "Obj12c8820::optional628 offset");
static_assert(sizeof(Obj12c8820) == 0x7D0, "collection request size");
