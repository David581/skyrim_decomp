// Source exposure: mixed (community headers; sibling symbol map names through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxActionLogger, GFxLogBase, GFxLog, GFxState: from GFxActionLogger_d2ba50.h and what it includes, labelled there
// GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, GFxMovie, GFxMovieDef, GetMovieDef, GetFileURL, GFxMovieRoot, GFxASCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14: GUESS(low)
// GetMovieRoot, GetLog, cachedLog, IsLogRefreshSuppressed, HasLongFilenames, ChooseAddScriptName, kStateLog, a_logger, a_type, a_root, a_rootName, a_fileName, unk25E0, suppressLogRefresh, logRootFilenames, logChildFilenames, longFilenames, suppressActionErrors, GFxMovieRoot::verboseAction: GUESS(low)
// unk08, unk18, unk150, kSlash, kBackslash: GUESS(low)
// a_state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "GFxActionLogger_d2ba50.h"

// The kind of state that is the log.
constexpr std::uint32_t kStateLog = 4;

// The holder of the states of a movie.
class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;                             // 00
    virtual ~GFxStateBag();                                                   // 01
    virtual void         SetState(std::uint32_t a_type, GFxState* a_state);  // 02
    virtual GFxState*    GetStateAddRef(std::uint32_t a_type) const;    // 03

    // The log state with its reference held, or nothing.
    GPtr<GFxLog> GetLog() const { return GPtr<GFxLog>::Adopt(static_cast<GFxLog*>(GetStateAddRef(kStateLog))); }
};

// The loaded definition of a movie.
class GFxMovieDef
{
public:
    virtual void        Unk00();                         // 00
    virtual void        Unk01();                         // 01
    virtual void        Unk02();                         // 02
    virtual void        Unk03();                         // 03
    virtual void        Unk04();                         // 04
    virtual void        Unk05();                         // 05
    virtual void        Unk06();                         // 06
    virtual void        Unk07();                         // 07
    virtual void        Unk08();                         // 08
    virtual void        Unk09();                         // 09
    virtual void        Unk0A();                         // 0A
    virtual void        Unk0B();                         // 0B
    virtual const char* GetFileURL() const;              // 0C
};

// The first part of the movie's running instance.
class GFxMovie
{
public:
    virtual ~GFxMovie();                      // 00
    virtual GFxMovieDef* GetMovieDef() const;  // 01

    std::uint64_t unk08;  // 08
};

// A partial view of the running movie: its states, the log it keeps and its options.
class GFxMovieRoot : public GFxMovie, public GFxStateBag
{
public:
    // Whether the stored log stays as it is.
    bool IsLogRefreshSuppressed() const { return suppressLogRefresh; }
    // Whether a file name keeps its path.
    bool HasLongFilenames() const { return longFilenames; }

    std::uint8_t  unk18[0x130];  // 018
    GPtr<GFxLog>  cachedLog;     // 148
    std::uint8_t  unk150[0x2490];  // 150

    // Options of the running movie, one bit each, at 25E0.
    std::uint32_t unk25E0 : 1;
    std::uint32_t suppressLogRefresh : 1;    // keep the log that is stored
    std::uint32_t verboseAction : 1;         // log each action
    std::uint32_t logRootFilenames : 1;      // add the name of the root movie's file
    std::uint32_t logChildFilenames : 1;     // add the name of any other file
    std::uint32_t longFilenames : 1;         // add the path too
    std::uint32_t suppressActionErrors : 1;
};
static_assert(offsetof(GFxMovieRoot, cachedLog) == 0x148, "GFxMovieRoot::cachedLog offset");
static_assert(sizeof(GFxMovieRoot) == 0x25E8, "GFxMovieRoot view size");

// A character that scripts can reach; only the way to its movie is declared.
class GFxASCharacter
{
public:
    virtual void          Unk00();               // 00
    virtual void          Unk01();               // 01
    virtual void          Unk02();               // 02
    virtual void          Unk03();               // 03
    virtual void          Unk04();               // 04
    virtual void          Unk05();               // 05
    virtual void          Unk06();               // 06
    virtual void          Unk07();               // 07
    virtual void          Unk08();               // 08
    virtual void          Unk09();               // 09
    virtual void          Unk0A();               // 0A
    virtual void          Unk0B();               // 0B
    virtual void          Unk0C();               // 0C
    virtual void          Unk0D();               // 0D
    virtual void          Unk0E();               // 0E
    virtual void          Unk0F();               // 0F
    virtual void          Unk10();               // 10
    virtual void          Unk11();               // 11
    virtual void          Unk12();               // 12
    virtual void          Unk13();               // 13
    virtual void          Unk14();               // 14
    virtual GFxMovieRoot* GetMovieRoot() const;  // 15
};

// Chooses whether the script name is added: the root movie's file and the other files have their own options.
inline void ChooseAddScriptName(GFxActionLogger& a_logger, const GFxMovieRoot& a_root, const char* a_rootName, const char* a_fileName)
{
    const bool logRoot = a_root.logRootFilenames;
    const bool logChild = a_root.logChildFilenames;
    if (std::strcmp(a_rootName, a_fileName) == 0) {
        a_logger.addScriptName = logRoot;
    } else {
        a_logger.addScriptName = logChild;
    }
}
