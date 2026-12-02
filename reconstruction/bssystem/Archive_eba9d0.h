// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Archive, Functioneba9d0, VirtualSlot00, VirtualSlot01, VirtualSlot02, VirtualSlot03, VirtualSlot04, VirtualSlot05, VirtualSlot06, sGlobalFlags, a_param2, a_flags: GUESS(low)
#pragma once

#include <cstdint>

class Archive
{
public:
    virtual void VirtualSlot00();                                                    // 00
    virtual void VirtualSlot01();                                                    // 08
    virtual void VirtualSlot02();                                                    // 10
    virtual void VirtualSlot03();                                                    // 18
    virtual void VirtualSlot04();                                                    // 20
    virtual void VirtualSlot05();                                                    // 28
    virtual void VirtualSlot06(std::uint64_t a_param2, std::uint32_t a_flags);       // 30

    void Functioneba9d0(std::uint64_t a_param2);                                     // 0xeba9d0

    static std::uint32_t sGlobalFlags;
};
