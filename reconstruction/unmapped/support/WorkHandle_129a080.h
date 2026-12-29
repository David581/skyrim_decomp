// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// WorkHandle_129a080, Link, Work, Control, Mutex, Acquire, Release, ControlGuard, Clear, TakeFrom, mutex, target, control, unk10, unk00, id, link, a_other, kNoWork, guard: GUESS(low)
// The merged unmapped/support/Connection1466c40_1466c40.h calls the class WorkHandle1466c40 and the function Take. It declares neither the result nor what the link points to, so the class is declared again here
#pragma once

#include <cstddef>
#include <cstdint>

// Refers to work that has been started.
class WorkHandle_129a080
{
public:
    static constexpr std::uint64_t kNoWork = 0xFFFFFFFFFFFFFFFF;

    class Mutex
    {
    public:
        void Acquire();  // callee at 0x12ed490
        void Release();  // callee at 0x12ed4a0
    };

    // Shared by the work and everyone who refers to it.
    struct Control
    {
        std::uint64_t unk00[2];  // 00
        Mutex         mutex;     // 10
    };

    class Link;

    // The work itself, as far as the link uses it.
    struct Work
    {
        std::uint64_t unk00[2];  // 00
        Link*         link;      // 10, the link that refers to the work
    };

    // Keeps a control block locked as long as it lives. There may be none.
    class ControlGuard
    {
    public:
        explicit ControlGuard(Control* a_control) : control(a_control)
        {
            if (control) {
                control->mutex.Acquire();
            }
        }
        ~ControlGuard()
        {
            if (control) {
                control->mutex.Release();
            }
        }

        Control* control;  // 00
    };

    // The link to the work.
    class Link
    {
    public:
        void Clear();  // callee at 0x1284e80

        // Lets go of the present work and takes over what a_other refers to.
        // noexcept: the exception data of the function that contains this body has a state that ends the program
        void TakeFrom(Link& a_other) noexcept
        {
            Clear();
            ControlGuard guard(a_other.control);
            control = a_other.control;
            target = a_other.target;
            unk10 = a_other.unk10;
            if (target) {
                target->link = this;
            }
            a_other.unk10 = 0;
            a_other.target = nullptr;
            a_other.control = nullptr;
        }

        Work*         target;   // 00
        Control*      control;  // 08
        std::uint64_t unk10;    // 10
    };

    WorkHandle_129a080& operator=(WorkHandle_129a080&& a_other);  // compared: 0x129a080

    std::uint64_t unk00;  // 00
    std::uint64_t id;     // 08
    Link          link;   // 10
};
static_assert(offsetof(WorkHandle_129a080, link) == 0x10, "WorkHandle_129a080::link offset");
static_assert(sizeof(WorkHandle_129a080) == 0x28, "WorkHandle_129a080 size");
