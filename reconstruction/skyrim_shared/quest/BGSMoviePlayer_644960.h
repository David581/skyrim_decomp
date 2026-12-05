// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMoviePlayer, MoviePlayer, Unk_01 to Unk_0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0D returns bool here (observed)
// IsThreadRunning, ReleaseThread, Function11b2870, active40, pad08, pad41, pad0B8: GUESS(low)
#pragma once

#include <cstdint>

class MoviePlayer
{
public:
    virtual ~MoviePlayer();
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void Unk_0A() = 0;
    virtual void Unk_0B() = 0;
    virtual void Unk_0C() = 0;
    virtual bool Unk_0D(bool force) = 0;

    std::uint8_t pad08[0x38];
    bool         active40;
    std::uint8_t pad41[0x77];
    bool         unkB8;
};

class BGSMoviePlayer : public MoviePlayer
{
public:
    void Unk_01() override;
    void Unk_02() override;
    void Unk_03() override;
    void Unk_04() override;
    void Unk_05() override;
    void Unk_06() override;
    void Unk_07() override;
    void Unk_08() override;
    void Unk_09() override;
    void Unk_0A() override;
    void Unk_0B() override;
    void Unk_0C() override;
    bool Unk_0D(bool force) override;

    bool Function11b2870();
    bool IsThreadRunning();
    void ReleaseThread();
};
