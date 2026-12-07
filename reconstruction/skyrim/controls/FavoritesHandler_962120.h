// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// FavoritesHandler, FavoritesHandler::CanProcess, InputEvent, InputEvent::HasIDCode, InputEvent::QUserEvent, BSFixedString, BSFixedString::_data, UserEvents, UserEvents::favorites: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UserEvents::unk00, gUserEvents, gFavoritesBlocked, FindFavoriteHotkey: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* _data;
};

class InputEvent
{
public:
    virtual ~InputEvent();
    virtual bool HasIDCode() const;
    virtual const BSFixedString& QUserEvent() const;
};

struct UserEvents
{
    std::uint8_t unk00[0x240];
    BSFixedString favorites;
};
static_assert(offsetof(UserEvents, favorites) == 0x240, "unexpected favorites event offset");

extern UserEvents* gUserEvents;
extern bool gFavoritesBlocked;
std::int8_t FindFavoriteHotkey(const BSFixedString& a_event);

struct FavoritesHandler
{
    virtual ~FavoritesHandler();
    virtual bool CanProcess(InputEvent* a_event);
};
