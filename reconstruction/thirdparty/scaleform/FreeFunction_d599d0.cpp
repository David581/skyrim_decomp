// Source exposure: mixed (community headers through the named merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the play decision follows GFxSprite::Functiond5d550 of the merged thirdparty/scaleform/GFxSprite.cpp (0xd5d550); the rest is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd599d0 Functiond599d0
// CI hash: 0xd599d0 ?Functiond599d0@@YAXPEAVGFxSprite@@PEAVGFxMovieRoot@@@Z
// Adapted bodies: GFxSprite::GetPlayListStep from GFxSprite::Functiond5d550 (reconstruction/thirdparty/scaleform/GFxSprite.cpp, the matched 0xd5d550)
#include "FreeFunction_d599d0.h"

// Says whether the clip has to join or to leave the movie's list of characters that advance. A clip that neither plays nor
// has the focus belongs in the list only when something handles its frame event.
inline GFxSprite::PlayListStep GFxSprite::GetPlayListStep(bool a_inList)
{
    const bool stopped = IsStopped() || !IsLoaded();
    if (!stopped && (unk148 == 0 || movieRoot->focused == this)) {
        return a_inList ? kKeepList : kJoinList;
    }
    return a_inList ?
        (!stopped && HasEventHandler(GFxEventId(kFrameEvent)) ? kKeepList : kLeaveList) :
        (!stopped && HasEventHandler(GFxEventId(kFrameEvent)) ? kJoinList : kKeepList);
}

// Brings the movie's list of characters that advance up to date for one clip.
void Functiond599d0(GFxSprite* a_sprite, GFxMovieRoot* a_movie)
{
    switch (a_sprite->GetPlayListStep(a_sprite->IsInPlayList())) {
    case GFxSprite::kLeaveList:
        a_sprite->Functiond36b00(a_movie);
        break;
    case GFxSprite::kJoinList:
        a_sprite->AddToPlayList(a_movie);
        break;
    }
}
