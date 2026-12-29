// Source exposure: mixed (CrashLogger PDB names; run-time type information; the pinned image listing; community declarations, 2013 map names and sibling sources through the included headers, labelled there).
// Code origin: adapted from the merged unmapped/support/FreeFunction_1178b40 for the layout; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DebugText::MeasureLayout follows Function1178b40 of unmapped/support/FreeFunction_1178b40 (CC0-1.0).
// DebugText, IDebugText: STANDIN EXE_RTTI; declared again because the merged views of DebugText in the unmapped/support/DebugText_*.h headers have neither the base class nor the members before 0x40, and the IDebugText of skyrim_shared/pathfinding/NavMeshObstacleManager_4ca3e0.h comes with that whole unit
// DebugText::DebugText, DebugText::~DebugText, IDebugText::~IDebugText: GUESS(low); a constructor and destructors by what they do
// lineHeight, colY, colX: GUESS(low); as in the merged unmapped/support/DebugText_1178e00.h
// DebugTextData, pDebugTextList, x, y, unk08, unk10, text, unk28, BSSpinLock, owningThread, lockCount, BSTArray, BSTArrayHeapAllocator: from unmapped/support/DebugTextData_f0500.h, bscore/BSSpinLock.h and bscore/BSTArray_ce0a20.h, labelled there
// RefPtr_1178b40, Metrics_1178b40, height, obj, GetScaleformObj_1178b40, Measure_1178b40, g_initialized_1178b40, g_scaleformMgr_1178b40, g_sampleText_1178b40, g_lineHeight_1178b40, g_flag_1178b40, g_offsetA_1178b40, g_totalHeight_1178b40, g_margin_1178b40: from unmapped/support/FreeFunction_1178b40.h, labelled there
// DebugTextLink11780d0, DebugTextLines11780d0, next, prev, line, head, tail, count: GUESS(low) STANDIN; the merged NiTPointerList views have this layout and no constructor or destructor
// DrawnText11780d0, lines, drawnTexts, lock, kLineCount, ResetLines, MeasureLayout, manager, metrics, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "DebugTextData_f0500.h"
#include "FreeFunction_1178b40.h"

struct DebugTextLink11780d0
{
    DebugTextLink11780d0* next;  // 00
    DebugTextLink11780d0* prev;  // 08
    DebugTextData*        line;  // 10
};

// A list of lines.
class DebugTextLines11780d0
{
public:
    // Makes an empty list.
    DebugTextLines11780d0()
    {
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

    ~DebugTextLines11780d0();  // callee at 0x1179f90, matched as Owner1179f90::Function1179f90

    DebugTextLink11780d0* head;   // 00
    DebugTextLink11780d0* tail;   // 08
    std::uint32_t         count;  // 10
};
static_assert(sizeof(DebugTextLines11780d0) == 0x18, "DebugTextLines11780d0 size");

// guess: a line that is on the screen now, together with how it is drawn.
struct DrawnText11780d0;

class IDebugText
{
public:
    virtual ~IDebugText();  // 00, callee at 0x117a050, matched as TableStoreLeaf117a050::~TableStoreLeaf117a050
};

// Writes debug lines on the screen. The virtual functions after the destructor are left out.
class DebugText : public IDebugText
{
public:
    DebugText();            // compared: 0x11780d0
    ~DebugText() override;  // 00

    static constexpr int kLineCount = 200;

    // Empties all lines of the global list.
    void ResetLines()
    {
        for (int i = 0; i < kLineCount; ++i) {
            pDebugTextList[i].x = 0.0f;
            pDebugTextList[i].y = 0.0f;
            pDebugTextList[i].unk08 = 0;
            pDebugTextList[i].unk10 = nullptr;
            pDebugTextList[i].text.Set(nullptr, 0);
            pDebugTextList[i].unk28 = -1.0f;
        }
    }

    // Computes the line height and the positions of the three columns; the text is measured only once per run. The function at
    // 0x1178b40, slot 0x1 of the table, does the same.
    void MeasureLayout()
    {
        if (!g_initialized_1178b40) {
            RefPtr_1178b40 manager;
            GetScaleformObj_1178b40(g_scaleformMgr_1178b40, &manager);
            Metrics_1178b40 metrics;
            Measure_1178b40(manager.obj, &metrics, g_sampleText_1178b40, 0.0f, nullptr);
            g_lineHeight_1178b40 = metrics.height;
            g_initialized_1178b40 = true;
        }

        lineHeight = static_cast<std::int32_t>(g_lineHeight_1178b40);
        for (int i = 0; i < 3; ++i) {
            colY[i] = (g_flag_1178b40 ? 4 : 1) * lineHeight + g_offsetA_1178b40;
        }
        colX[1] = g_totalHeight_1178b40 - g_margin_1178b40;
        colX[0] = g_margin_1178b40;
        colX[2] = ((colX[1] - g_margin_1178b40) >> 1) + g_margin_1178b40;
    }

    DebugTextLines11780d0                              lines;       // 08
    BSTArray<DrawnText11780d0*, BSTArrayHeapAllocator> drawnTexts;  // 20
    BSSpinLock                                         lock;        // 38
    std::int32_t                                       lineHeight;  // 40
    std::int32_t                                       colY[3];     // 44
    std::int32_t                                       colX[3];     // 50
};
static_assert(offsetof(DebugText, lines) == 0x08, "DebugText::lines offset");
static_assert(offsetof(DebugText, drawnTexts) == 0x20, "DebugText::drawnTexts offset");
static_assert(offsetof(DebugText, lock) == 0x38, "DebugText::lock offset");
static_assert(offsetof(DebugText, lineHeight) == 0x40, "DebugText::lineHeight offset");
static_assert(offsetof(DebugText, colY) == 0x44, "DebugText::colY offset");
static_assert(offsetof(DebugText, colX) == 0x50, "DebugText::colX offset");
static_assert(sizeof(DebugText) == 0x60, "DebugText size");
