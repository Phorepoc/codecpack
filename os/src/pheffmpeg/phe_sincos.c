/* Copyright The Phorepoc Authors
 * SPDX-License-Identifier: EPL-2.0 OR GPL-2.0-or-later */

/* phe_sincos.c -- the 64-bit (LP64) images only (pheffmpeg.mmp): GCC folds sin(x) + cos(x) of one argument into
   sincos / sincosf, which Open C's libm does not have; the link then stubbed them and FFmpeg's AAC table setup panicked
   (USER 0). x32 takes the same two from cxxrt's libphcompat. volatile: else GCC folds the pair back into sincos. */
#include <math.h>

void sincos(double x, double *s, double *c)
{
    volatile double y = x;
    *s = sin(y);
    *c = cos(x);
}

void sincosf(float x, float *s, float *c)
{
    volatile float y = x;
    *s = sinf(y);
    *c = cosf(x);
}
