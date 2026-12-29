// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfb310 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xfb310 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfb320 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfb320 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfb330 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfb330 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfb340 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfb340 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfb350 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfb350 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fb310.h"

// This source file's definitions of the counters. Each starts at zero.
template InstanceCounter InstanceCounted<Counted3351410>::live;
template InstanceCounter InstanceCounted<Counted3351400>::live;
template InstanceCounter InstanceCounted<Counted33513f8>::live;
template InstanceCounter InstanceCounted<Counted33513f0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
