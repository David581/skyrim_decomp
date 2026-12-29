// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: SearchResultsPage::RefreshResults follows the merged unit unmapped/support/SearchResultsPage_1614ee0 (0x1614ee0); the compared body is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FilterSideBar: STANDIN EXE_RTTI; declared again because skyrim/interface/FilterSideBar.h names only the element of a line and shows the selected line as bytes
// SearchResultsPage: STANDIN EXE_RTTI; declared again because skyrim/interface/SearchResultsPage.h includes UI_Manager.h, which shows the results page as bytes
// UI_Manager: STANDIN EXE_RTTI; declared again because skyrim/interface/UI_Manager.h shows the results page at 0x20 as bytes
// CreationsRequest: STANDIN GUESS(low); the partial view of unmapped/support/SearchResultsPage_1614ee0.h, which includes UI_Manager.h
// CreationInfo, InfiniteList, Line, element, mode, index, name, contents, Function15e4c80, Function15c2260, Function1614e30, Function1615970, RefreshResults, a_mode, a_index, a_items, a_page, a_text, items, list, unk70, unk71, request, unk98, query, unkB0, history, unk18, results, unk28, page, lines, unk80, selected, ApplySelectedLine, line: GUESS(low)
// Adapted bodies: SearchResultsPage::RefreshResults, from the merged unit unmapped/support/SearchResultsPage_1614ee0 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "HostValue.h"
#include "UI_Text.h"
#include "UI_page.h"

class CreationInfo;
class InfiniteList;

// guess: one question to the online store and the content that came back; only the members used here.
class CreationsRequest
{
public:
    std::string                name;      // 00
    std::vector<CreationInfo*> contents;  // 20
};
static_assert(offsetof(CreationsRequest, contents) == 0x20, "CreationsRequest::contents");

class SearchResultsPage;

void Function15e4c80(int a_mode, int a_index, std::vector<CreationInfo*>& a_items);  // callee at 0x15e4c80
void Function15c2260(int a_mode, int a_index, std::vector<CreationInfo*>& a_items);  // callee at 0x15c2260
void Function1614e30(SearchResultsPage* a_page, int a_mode, int a_index);            // callee at 0x1614e30

// The page with the tiles that answer a search; partial view.
class SearchResultsPage : public UI_page
{
public:
    virtual ~SearchResultsPage();  // 00

    void Function1615970(const char* a_text, const std::vector<CreationInfo*>& a_items);  // callee at 0x1615970

    // Refreshes the page from a live request or a temporary list.
    void RefreshResults(int a_mode, int a_index)
    {
        mode = a_mode;
        index = a_index;
        if (unk71) {
            Function15e4c80(a_mode, a_index, request->contents);
            Function1615970(query->label.c_str(), request->contents);
        } else {
            std::vector<CreationInfo*> items;
            Function15c2260(a_mode, a_index, items);
            unk71 = false;
            Function1615970(query->label.c_str(), items);
        }
        Function1614e30(this, mode, index);
    }

    InfiniteList*              list;      // 68
    bool                       unk70;     // 70
    bool                       unk71;     // 71
    CreationsRequest*          request;   // 78
    std::vector<CreationInfo*> contents;  // 80
    std::uint64_t              unk98[2];  // 98
    UI_Text*                   query;     // A8
    std::uint64_t              unkB0[3];  // B0
    int                        mode;      // C8
    int                        index;     // CC
};
static_assert(offsetof(SearchResultsPage, unk71) == 0x71, "SearchResultsPage::unk71");
static_assert(offsetof(SearchResultsPage, query) == 0xA8, "SearchResultsPage::query");
static_assert(offsetof(SearchResultsPage, mode) == 0xC8, "SearchResultsPage::mode");

// Shows one page at a time and keeps the way back; partial view.
class UI_Manager
{
public:
    std::vector<std::int32_t> history;      // 00
    std::uint64_t             unk18;        // 18
    SearchResultsPage*        results;      // 20
    std::uint8_t              unk28[0x48];  // 28
    UI_page*                  page;         // 70
};
static_assert(offsetof(UI_Manager, results) == 0x20, "UI_Manager::results");
static_assert(offsetof(UI_Manager, page) == 0x70, "UI_Manager::page");

// Guess from the name alone: the column with the filters of a search.
class FilterSideBar : public UI_page
{
public:
    // One line of the column, with the two values the results page takes over from it.
    struct Line
    {
        UI_element* element;  // 00
        int         mode;     // 08
        int         index;    // 0C
    };

    virtual ~FilterSideBar();  // 00

    void ApplySelectedLine();  // compared: 0x161d150

    std::vector<Line*> lines;        // 68
    std::uint8_t       unk80[0x1C];  // 80
    std::int32_t       selected;     // 9C
};
static_assert(offsetof(FilterSideBar, lines) == 0x68, "FilterSideBar::lines");
static_assert(offsetof(FilterSideBar, selected) == 0x9C, "FilterSideBar::selected");
