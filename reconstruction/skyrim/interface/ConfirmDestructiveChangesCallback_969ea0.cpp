// Source exposure: mixed (community declarations; run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x969ea0 ChangeSlider969ea0
// CI hash: 0x969ea0 ?ChangeSlider969ea0@@YAXAEBVFxDelegateArgs@@@Z
// menu, index, itemIndex, group, items, cursor, posY, posX, message, question, buttons, callback, kMouseUp, kNumButtons, kMessageType, kMessageDepth: GUESS(low)
// Adapted bodies: none
#include "ConfirmDestructiveChangesCallback_969ea0.h"

// Makes the change that a movie asks for with an index and a value. guess: a change that would undo other changes is confirmed in a message box first.
void ChangeSlider969ea0(const FxDelegateArgs& a_args)
{
    constexpr std::uint32_t kMouseUp = 3;
    constexpr std::uint32_t kNumButtons = 2;
    constexpr std::uint32_t kMessageType = 0x19;
    constexpr std::uint32_t kMessageDepth = 10;

    // The merged view of the menu names no base class, so the handler is not convertible to it.
    Menu_96ae30* const menu = reinterpret_cast<Menu_96ae30*>(a_args.GetHandler());
    if (menu && a_args._numArgs == 2) {
        const std::uint32_t index = static_cast<std::uint32_t>(a_args[0]._value.number);
        const std::uint32_t itemIndex = static_cast<std::uint32_t>(a_args[1]._value.number);
        const Group_96ae30& group = menu->tabs[menu->tabIdx].groups[menu->groupIdx];
        const Item_96ae30* const items = group.items;
        if (items[itemIndex].value != static_cast<float>(index)) {
            if (group.dirty21) {
                const MenuCursor* const cursor = g_menuCursor3210e38;
                const float             posY = cursor->cursorPosY;
                const float             posX = cursor->cursorPosX;
                void* const             message = g_mouseMessageSource3210e30->Function1172c40(kMouseUp, 0, posX, posY, 0.0f, 0);
                Function116eca0(g_interfaceStrings21a05c8->raceSexMenu, message);

                const MessageText_969ea0 question(g_confirmQuestion20af110);
                MessageButtons_969ea0    buttons(kNumButtons);
                buttons.AddText(g_confirmButton20abc78);
                buttons.AddText(g_confirmButton20abcc0);
                ConfirmDestructiveChangesCallback* const callback = new ConfirmDestructiveChangesCallback(menu, index, itemIndex);
                ShowMessage962940(question, BSTSmartPointer<IMessageBoxCallback>(callback), false, kMessageType, kMessageDepth, &buttons);
            } else {
                Function96ae30(menu, true, index, itemIndex);
            }
        }
    }
}
