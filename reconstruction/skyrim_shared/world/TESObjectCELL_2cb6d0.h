// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG).
// Code origin: original, from the pinned image listing.
// TESObjectCELL, ExtraDataList, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2cb6d0, Function1736d0, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ExtraDataList {
  void Function1736d0();
};

class TESObjectCELL {
 public:
  std::uint64_t unk00;
  std::uint64_t unk08;
  std::uint64_t unk10;
  std::uint64_t unk18;
  std::uint64_t unk20;
  std::uint64_t unk28;
  std::uint64_t unk30;
  std::uint64_t unk38;
  std::uint64_t unk40;
  ExtraDataList extraList;

  void Function2cb6d0();
};

static_assert(offsetof(TESObjectCELL, extraList) == 0x48,
              "TESObjectCELL::extraList offset");
