/* Xbox: the compiler's <float.h>, plus the Microsoft CRT floating-point names
 * from RXDK's libc. */
#include_next <float.h>

#ifndef _RXDK_MS_FLOAT_H
#define _RXDK_MS_FLOAT_H
#ifdef _WIN32
#include <sys/cdefs.h>

_BEGIN_STD_C

#ifndef _finite
int __picolibc_cc _finite(double);
#endif
#ifndef _isnan
int __picolibc_cc _isnan(double);
#endif
#ifndef _copysign
double __picolibc_cc _copysign(double, double);
#endif
#ifndef _chgsign
double __picolibc_cc _chgsign(double);
#endif
#ifndef _fpclass
int __picolibc_cc _fpclass(double);
#endif
#ifndef _clearfp
unsigned __picolibc_cc _clearfp(void);
#endif
#ifndef _controlfp
unsigned __picolibc_cc _controlfp(unsigned, unsigned);
#endif
#ifndef _controlfp_s
int __picolibc_cc _controlfp_s(unsigned *, unsigned, unsigned);
#endif

_END_STD_C

#endif
#endif
