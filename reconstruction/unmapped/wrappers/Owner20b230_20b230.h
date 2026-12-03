// Source exposure: binary-analysis
// Code origin: original reconstruction from the local image. Stamped as a twin of matched 0x21ed80 (unmapped/wrappers/Owner21ed80_21ed80): source copied, names replaced by placeholders.
// Owner20b230, CleanUp, Member08, Member38: GUESS(low)
#pragma once

struct Member08
{
    void CleanUp();
    char unknown00[0x30];
};

struct Member38
{
    void CleanUp();
};

class Owner20b230
{
public:
    void CleanUp();

    char unknown00[8];
    Member08 member08;
    Member38 member38;
};
