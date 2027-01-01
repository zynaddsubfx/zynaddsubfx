/*
  ZynAddSubFX - a software synthesizer

  zynerr.cpp - OS independent err functions
  Copyright (C) 2026 Johannes Lorenz

  This program is free software; you can redistribute it and/or
  modify it under the terms of the GNU General Public License
  as published by the Free Software Foundation; either version 2
  of the License, or (at your option) any later version.
*/

#include "zynerr.h"

#ifndef ZYN_HAVE_ERR

#include <cstdarg>
#include <cstdlib>
#include <cstdio>

static void warnx(const char* fmt, va_list args) {
    std::fprintf(stderr, "zynaddsubfx: ");
    std::vfprintf(stderr, fmt, args);
    std::fprintf(stderr, "\n");
}
void warnx(const char* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    warnx(fmt, args);
    va_end(args);
}
void errx(int rval, const char* fmt, ...) {
    va_list args;
    va_start(args, fmt);
    warnx(fmt, args);
    va_end(args);
    std::exit(rval);
}

#endif
