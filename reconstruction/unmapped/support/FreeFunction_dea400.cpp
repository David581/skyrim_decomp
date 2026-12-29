// Source exposure: mixed (pinned image listing, merged FreeFunction_de9a10.cpp, FreeFunction_debb00.h and GHashSetBase_de8370.h via Cachede8470_de8470.h)
// Code origin: original reconstruction from the pinned image, following FreeFunction_de9a10.cpp, FreeFunction_debb00.h and GHashSetBase_de8370.h via Cachede8470_de8470.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Clear follows merged GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT)
// GHashSetBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via GHashSetBase_de8370.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdea400 Functiondea400
// CI hash: 0xdea400 ?Functiondea400@@YAXPEAUSession@Metrics_dea400@@PEBX_N@Z
#include "FreeFunction_dea400.h"

using namespace Metrics_dea400;

// Accumulate the tree and table metrics while holding the session lock.
static inline void Collect(Session* session, MetricCounters_de9a10* counters)
{
    Locker_de9a10 guard(&session->lock);
    Visitor visitor{ counters, session };
    for (std::size_t i = 0; i < session->roots.size; ++i) {
        auto* node = session->roots.data[i];
        Accumulate(visitor.session, node->key10, node->end20 - node->start18, visitor.counters);
        for (std::size_t j = 0; j < node->childCount38; ++j) {
            Visit(node->children30[j], &visitor);
        }
    }
    for (auto it = session->entries.Begin(); !it.IsEnd(); it.Next()) {
        const auto& entry = it.Entry();
        Accumulate(session, entry.key18, entry.delta28, counters);
    }
}

// Release the metric table and reset the list of root nodes.
static inline void Clear(Session* session)
{
    Locker_de9a10 guard(&session->lock);
    auto& table = session->entries.table;
    if (table) {
        const auto last = table->sizeMask;
        for (std::size_t i = 0; i <= last; ++i) {
            if (table->entries[i].next != -2) {
                table->entries[i].next = -2;
            }
        }
        g_heap->Free(table);
        table = nullptr;
    }
    session->roots.Resize(&session->roots, 0);
    session->count = 0;
}

// Collect counters and clear session data according to the two independent requests.
void Functiondea400(Session* session, const void* collect, bool clear)
{
    if (collect) {
        const unsigned category = 2;
        void* memory = g_heap->Allocate(session, sizeof(MetricCounters_de9a10), &category);
        auto* counters = memory ? ::new (memory) MetricCounters_de9a10() : nullptr;
        Collect(session, counters);
        if (counters) {
            counters->Release();
        }
    }
    if (clear) {
        Clear(session);
    }
}
