// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original instantiation of the compiler standard library template.
// CharacterInsertion, std::operator<<: GUESS(low); formatted character insertion
#pragma once

#include <ostream>

typedef std::ostream& CharacterInsertion(std::ostream&, char);

// noinline: a separate instantiation used by multiple stream writers.
extern template std::ostream& std::operator<< <std::char_traits<char>>(std::ostream&, char);

static_assert(std::is_same<decltype(static_cast<CharacterInsertion*>(&std::operator<< <std::char_traits<char>>)),
                           CharacterInsertion*>::value, "narrow character overload");
