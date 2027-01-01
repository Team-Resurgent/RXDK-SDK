/*
 * Xbox: <process.h>, the thread part of Microsoft's CRT that RXDK's libc has.
 */
#ifndef _PROCESS_H_
#define _PROCESS_H_

#include <sys/cdefs.h>
#include <stdint.h>

_BEGIN_STD_C
/* the start routine is __stdcall, as for CreateThread */
uintptr_t _beginthreadex(void *, unsigned, unsigned (__attribute__((__stdcall__)) *)(void *), void *,
                         unsigned, unsigned *) __picolibc_export;
_END_STD_C

#endif
