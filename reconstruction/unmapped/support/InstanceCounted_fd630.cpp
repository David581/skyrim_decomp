// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfd630 InstanceCounted<Counted3351410>::live (initializer)
// CI hash: 0xfd630 ??__E?live@?$InstanceCounted@UCounted3351410@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd640 InstanceCounted<Counted3351400>::live (initializer)
// CI hash: 0xfd640 ??__E?live@?$InstanceCounted@UCounted3351400@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd650 InstanceCounted<Counted33513f8>::live (initializer)
// CI hash: 0xfd650 ??__E?live@?$InstanceCounted@UCounted33513f8@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd660 InstanceCounted<Counted33513f0>::live (initializer)
// CI hash: 0xfd660 ??__E?live@?$InstanceCounted@UCounted33513f0@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd670 InstanceCounted<Counted3351408>::live (initializer)
// CI hash: 0xfd670 ??__E?live@?$InstanceCounted@UCounted3351408@@@@2VInstanceCounter@@A@@YAXXZ
// 0xfd6a0 InstanceCounted<Counted3356640>::live (initializer)
// CI hash: 0xfd6a0 ??__E?live@?$InstanceCounted@UCounted3356640@@@@2VInstanceCounter@@A@@YAXXZ
// Adapted bodies: none.
// Copies: GUESS(medium); each translation unit that uses a counted class has its own copy of the initializer, which stores to the same counter.
#include "InstanceCounted_fd630.h"

// This source file's definitions of the counters. Each starts at zero.
template InstanceCounter InstanceCounted<Counted3351410>::live;
template InstanceCounter InstanceCounted<Counted3351400>::live;
template InstanceCounter InstanceCounted<Counted33513f8>::live;
template InstanceCounter InstanceCounted<Counted33513f0>::live;
template InstanceCounter InstanceCounted<Counted3351408>::live;
template InstanceCounter InstanceCounted<Counted3356640>::live;
