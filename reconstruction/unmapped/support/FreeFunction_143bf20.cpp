// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x143bf20 BuildDenuvoSearchUrl
// Adapted bodies: none
#include "FreeFunction_143bf20.h"

// Constructs a URL builder with '&' separator and appends arg.
UrlBuilder143bf20 BuildDenuvoSearchUrl(const void* base, const void* arg)
{
    UrlBuilder143bf20 url(base, '&');
    url.AppendArg(arg);
    return url;
}
