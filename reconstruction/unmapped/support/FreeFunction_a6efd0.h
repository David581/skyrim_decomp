// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6efd0, Functiona6f1c0, Owner_a6efd0, a_owner, a_catalog, a_name, a_entry, g_catalogKey_19b3e78, kCatalogKeyLength, IsCatalogKey: GUESS(low)
// JsonValue_a6efd0, IsEmpty, GetMemberNames, GetMember: GUESS(low); the merged unmapped/leaves/Unka876a0_a876a0.h has the first function under a name made from its address
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

// A value of a parsed text: here an object with named members.
class JsonValue_a6efd0
{
public:
    bool                     IsEmpty() const;                              // callee at 0xa876a0
    std::vector<std::string> GetMemberNames() const;                       // callee at 0xa85cf0
    const JsonValue_a6efd0&  GetMember(const std::string& a_name) const;  // callee at 0xa7d4f0
};

// Steps of the library that are functions of their own in the image.
// noinline: the image calls this instantiation out of line, at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
// noinline: the image calls this instantiation out of line, at 0x10ca40.
extern template std::vector<std::string>::~vector();

struct Owner_a6efd0;

constexpr std::size_t kCatalogKeyLength = 14;
extern const char     g_catalogKey_19b3e78[kCatalogKeyLength + 1];  // data at 0x19b3e78

bool Functiona6f1c0(Owner_a6efd0* a_owner, const char* a_name, const JsonValue_a6efd0& a_entry);  // callee at 0xa6f1c0

bool Functiona6efd0(Owner_a6efd0* a_owner, const JsonValue_a6efd0& a_catalog);  // compared: 0xa6efd0
