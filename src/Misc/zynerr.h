/*
  ZynAddSubFX - a software synthesizer

  zynerr.h - OS independent err functions
  Copyright (C) 2026 Johannes Lorenz

  This program is free software; you can redistribute it and/or
  modify it under the terms of the GNU General Public License
  as published by the Free Software Foundation; either version 2
  of the License, or (at your option) any later version.
*/

#ifndef ZYNERR_H
#define ZYNERR_H

#include "zyn-config.h"

#ifdef ZYN_HAVE_ERR
#include <err.h>
#else
void warnx(const char* fmt, ...);
void errx(int rval, const char* fmt, ...);
#endif

#endif // ZYNERR_H
