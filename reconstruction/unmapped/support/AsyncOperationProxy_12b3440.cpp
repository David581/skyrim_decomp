// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12b3440 bnet::AsyncOperationProxy::AsyncOperationProxy
// CI hash: 0x12b3440 ??0AsyncOperationProxy@bnet@@QEAA@$$QEAV01@@Z
// Adapted bodies: none
#include "AsyncOperationProxy_12b3440.h"

#include <utility>

// Takes over the operation of the other proxy. The merged bssystem/BSAsyncRequestBase12b2020.h and
// bssystem/BSUploadRequest_12b21b0.h declare this constructor under the stand-in name RequestResult12b3440,
// unmapped/support/Owner_13977f0.h in a view of its own of this class.
bnet::AsyncOperationProxy::AsyncOperationProxy(AsyncOperationProxy&& a_other) noexcept :
    AsyncOperation(std::move(a_other)),
    link(std::move(a_other.link))
{
}
