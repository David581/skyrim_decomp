// Source exposure: binary-analysis (pinned image listing and this project's binary-analysis unit Owner90d470_90d470).
// Code origin: reconstructed from the listing using the merged binding array search pattern.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x90df60 HandleButtons90df60
// CI hash: 0x90df60 ?HandleButtons90df60@@YAIPEAXPEAPEAUEvent90df60@@@Z
// Adapted bodies: FindBinding follows the search loop of Owner90d470_90d470.cpp on the same array, using a button predicate.
#include "FreeFunction_90df60.h"

constexpr unsigned none = 0xFFFFFFFF;

// Find the first command for a device, key and set of modifiers.
static inline unsigned FindBinding(const Button& button, unsigned modifiers)
{
    const unsigned id = button.key;
    const unsigned count = g_count90df60;
    unsigned result = none;
    const Binding90df60* binding = g_bindings90df60;
    for (unsigned i = 0; i < count && result == none; ++i, ++binding) {
        if (binding->Matches(id, modifiers, button)) {
            result = i;
        }
    }
    return result;
}

// Collect held keyboard modifiers, then run the commands bound to newly pressed buttons.
unsigned HandleButtons90df60(void*, Event90df60** events)
{
    if (!g_enabled90df60 || !g_count90df60 || g_menus90df60->count > 0 || g_input90df60->blocked > 0) {
        return 0;
    }

    Event90df60* first = *events;
    unsigned modifiers = 0;
    for (auto* event = first; event; event = event->next) {
        auto* button = event->GetButton();
        if (button && button->value != 0.0f && button->duration >= 0.0f && button->device == 0) {
            const unsigned id = button->key;
            if (id == g_modifiers90df60.leftFirst || id == g_modifiers90df60.rightFirst) {
                modifiers |= 1;
            } else if (id == g_modifiers90df60.leftSecond || id == g_modifiers90df60.rightSecond) {
                modifiers |= 2;
            } else if (id == g_modifiers90df60.leftThird || id == g_modifiers90df60.rightThird) {
                modifiers |= 4;
            }
        }
    }
    bool handled = false;
    for (auto* event = first; event; event = event->next) {
        auto* button = event->GetButton();
        if (button && button->value != 0.0f && button->duration == 0.0f) {
            unsigned index = FindBinding(*button, modifiers);
            if (index != none) {
                const char* text = g_bindings90df60[index].command;
                // literal: OBSERVED; empty string
                Function909f90(text ? text : "");
                handled = true;
            }
        }
    }
    return handled ? 1 : 0;
}
