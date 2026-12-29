// Source exposure: mixed (pinned image and type names from the included headers).
// Code origin: revised from this project's MovedCallback14252e0 at d88f25e5ab (CC0-1.0), using MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// 0x14252e0 MovedCallback14252e0::MovedCallback14252e0
// Adapted bodies: defaulted move from MovedCallback14252e0, based on ReplyCallback_12a7e20.h and InlineReplyText_145df90.h at 4b3b83bc1a (PR #4026).
#include "MovedCallback14252e0.h"

// MovableFunction assigns an empty UniquePtr to the source after moving an inline callable.
// UniquePtr assignment swaps owners and resets the temporary, releasing the old callable once.
// If a deleter was present, the temporary retains it and calls it with nullptr at destruction.
MovedCallback14252e0::MovedCallback14252e0(MovedCallback14252e0&& a_other) noexcept = default;
