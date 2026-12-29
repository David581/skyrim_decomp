// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the sources the included headers name, among them sibling game code).
// Code origin: original reconstruction from the pinned image listing; the message, queue and repeat-clearing helpers follow merged units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x95f020 MenuControls::ProcessEvent
// Adapted bodies: ProcessInputEventByType and FlushQueuedRegistrations follow the merged skyrim/interface/MenuControls_95fb80.cpp and MenuControls_9608c0.cpp
#include "MenuControls_95f020.h"

// True unless both names are the same entry of the string pool.
inline bool operator!=(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return !(a_lhs == a_rhs);
}

// Applies the registrations queued while the handlers were being walked, then forgets them.
inline void MenuControls::FlushQueuedRegistrations()
{
    // the handlers may queue more registrations, so the end is read again each step
    for (QueuedReg* reg = begin(regBuffer); reg != end(regBuffer); ++reg) {
        if (reg->add) {
            RegisterHandler(reg->handler);
        } else {
            UnregisterHandler(reg->handler);
        }
    }
    regBuffer.Clear();
}

// Turns a button, mouse or typed character event into a message and hands it to the topmost menu.
inline void MenuControls::ProcessInputEventByType(InputEvent* a_event)
{
    void* message = nullptr;
    switch (a_event->eventType) {
    case INPUT_EVENT_TYPE::kButton:
        message = Function95fcd0(a_event);
        break;
    case INPUT_EVENT_TYPE::kMouseMove:
        if (!g_inputDeviceManager3204b30->IsGamepadEnabled()) {
            AutoMemContext context(kMenuMemoryContext);
            const float    posX = g_menuCursor3210e38->cursorPosX;
            const float    posY = g_menuCursor3210e38->cursorPosY;
            message = g_mouseMessageSource3210e30->Function1172c40(kMouseMoveMessage, 0, posX, posY, 0.0f, 0);
        }
        break;
    case INPUT_EVENT_TYPE::kChar:
        if (g_controlMap31a5690->textEntryCount > 0) {
            AutoMemContext context(kMenuMemoryContext);
            message = g_mouseMessageSource3210e30->GetCharEvent(static_cast<CharEvent*>(a_event)->keycode, 0);
        }
        break;
    }
    if (message) {
        Function116eca0(g_interfaceStrings21a05c8->topMenu, message);
    }
}

// Offers each input event to the menu handlers, and passes the ones nobody takes on to the menus.
BSEventNotifyControl MenuControls::ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>*)
{
    ClearDirectionRepeat();
    if (!unk83) {
        for (InputEvent* event = *a_event; event; event = event->next) {
            bool consumed = false;
            if (event->eventType == INPUT_EVENT_TYPE::kDeviceConnect && event->device == kGamepadDevice) {
                g_menuManager219e5c0->Function116b270();
                consumed = true;
            }
            const bool forHandlers = (event->eventType != INPUT_EVENT_TYPE::kKinect || g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->kinectMenu)) && !consumed;
            bool       forMenus = forHandlers;
            if (forHandlers && !remapMode) {
                g_menuEventHandled32583c0 = false;
                g_menuEvent32583b8 = event;
                isProcessing = true;
                for (MenuEventHandler*& handler : handlers) {
                    if (handler->registered && (!g_menuManager219e5c0->modal || handler->unk0D) && handler->CanProcess(g_menuEvent32583b8)) {
                        switch (g_menuEvent32583b8->eventType) {
                        case INPUT_EVENT_TYPE::kButton:
                            g_menuEventHandled32583c0 = handler->ProcessButton(g_menuEvent32583b8);
                            break;
                        case INPUT_EVENT_TYPE::kMouseMove:
                            g_menuEventHandled32583c0 = handler->ProcessMouseMove(g_menuEvent32583b8);
                            break;
                        case INPUT_EVENT_TYPE::kThumbstick:
                            g_menuEventHandled32583c0 = handler->ProcessThumbstick(g_menuEvent32583b8);
                            break;
                        case INPUT_EVENT_TYPE::kKinect:
                            g_menuEventHandled32583c0 = handler->ProcessKinect(g_menuEvent32583b8);
                            break;
                        case kEventType6:
                            g_menuEventHandled32583c0 = handler->Unk_03(g_menuEvent32583b8);
                            break;
                        }
                    }
                }
                isProcessing = false;
                FlushQueuedRegistrations();
                forMenus = !g_menuEventHandled32583c0;
            }
            if (forMenus) {
                if (!remapMode && event->QUserEvent() != EmptyString17eed0() && event->eventType == INPUT_EVENT_TYPE::kButton &&
                    static_cast<ButtonEvent*>(event)->IsDown()) {
                    const InterfaceStrings* const strings = g_interfaceStrings21a05c8;
                    SendUIMessageString::Send(strings->topMenu, kUserEventMessage, event->QUserEvent());
                } else if (!remapMode && event->eventType == INPUT_EVENT_TYPE::kKinect) {
                    SendUIMessage::SendKinectUserEvent(event->QUserEvent(), static_cast<KinectEvent*>(event)->heard);
                }
                ProcessInputEventByType(event);
            } else if (event->device == kMouseDevice && event->eventType == INPUT_EVENT_TYPE::kButton &&
                       static_cast<ButtonEvent*>(event)->idCode == 0) {
                if (event->QUserEvent() != g_userEvents32048d0->click) {
                    const std::uint32_t kind =
                        static_cast<ButtonEvent*>(event)->IsDown() ? kMousePressMessage : kMouseReleaseMessage;
                    const float posX = g_menuCursor3210e38->cursorPosX;
                    const float posY = g_menuCursor3210e38->cursorPosY;
                    Function116eca0(g_interfaceStrings21a05c8->topMenu,
                                    g_mouseMessageSource3210e30->Function1172c40(kind, 0, posX, posY, 0.0f, 0));
                }
            }
        }
        if (!directionHandler->unk2A) {
            directionHandler->unk29 = false;
        }
    }
    return BSEventNotifyControl::kContinue;
}
