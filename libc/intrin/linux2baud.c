/*-*- mode:c;indent-tabs-mode:nil;c-basic-offset:2;tab-width:8;coding:utf-8 -*-│
│ vi: set et ft=c ts=2 sts=2 sw=2 fenc=utf-8                               :vi │
╞══════════════════════════════════════════════════════════════════════════════╡
│ Copyright 2026 Justine Alexandra Roberts Tunney                              │
│                                                                              │
│ Permission to use, copy, modify, and/or distribute this software for         │
│ any purpose with or without fee is hereby granted, provided that the         │
│ above copyright notice and this permission notice appear in all copies.      │
│                                                                              │
│ THE SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL                │
│ WARRANTIES WITH REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED                │
│ WARRANTIES OF MERCHANTABILITY AND FITNESS. IN NO EVENT SHALL THE             │
│ AUTHOR BE LIABLE FOR ANY SPECIAL, DIRECT, INDIRECT, OR CONSEQUENTIAL         │
│ DAMAGES OR ANY DAMAGES WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR        │
│ PROFITS, WHETHER IN AN ACTION OF CONTRACT, NEGLIGENCE OR OTHER               │
│ TORTIOUS ACTION, ARISING OUT OF OR IN CONNECTION WITH THE USE OR             │
│ PERFORMANCE OF THIS SOFTWARE.                                                │
╚─────────────────────────────────────────────────────────────────────────────*/
#include "libc/sysv/consts/baud.internal.h"

/**
 * Translates compile-time baud rate encodings to host OS value.
 *
 * The B* constants are CBAUD bit encodings on linux but plain bit
 * rates elsewhere, so this is a strict translation; on linux it's
 * the identity function.
 */
pureconst uint32_t __linux2baud(uint32_t speed) {
  if (speed == B50)
    return B50_;
  if (speed == B75)
    return B75_;
  if (speed == B110)
    return B110_;
  if (speed == B134)
    return B134_;
  if (speed == B150)
    return B150_;
  if (speed == B200)
    return B200_;
  if (speed == B300)
    return B300_;
  if (speed == B600)
    return B600_;
  if (speed == B1200)
    return B1200_;
  if (speed == B1800)
    return B1800_;
  if (speed == B2400)
    return B2400_;
  if (speed == B4800)
    return B4800_;
  if (speed == B9600)
    return B9600_;
  if (speed == B19200)
    return B19200_;
  if (speed == B38400)
    return B38400_;
  if (speed == B57600)
    return B57600_;
  if (speed == B115200)
    return B115200_;
  if (speed == B230400)
    return B230400_;
  if (speed == B500000)
    return B500000_;
  if (speed == B576000)
    return B576000_;
  if (speed == B1000000)
    return B1000000_;
  if (speed == B1152000)
    return B1152000_;
  if (speed == B1500000)
    return B1500000_;
  if (speed == B2000000)
    return B2000000_;
  if (speed == B2500000)
    return B2500000_;
  if (speed == B3000000)
    return B3000000_;
  if (speed == B3500000)
    return B3500000_;
  if (speed == B4000000)
    return B4000000_;
  return speed;
}

/**
 * Translates host OS baud rate encodings to compile-time value.
 */
pureconst uint32_t __baud2linux(uint32_t speed) {
  if (speed == B50_)
    return B50;
  if (speed == B75_)
    return B75;
  if (speed == B110_)
    return B110;
  if (speed == B134_)
    return B134;
  if (speed == B150_)
    return B150;
  if (speed == B200_)
    return B200;
  if (speed == B300_)
    return B300;
  if (speed == B600_)
    return B600;
  if (speed == B1200_)
    return B1200;
  if (speed == B1800_)
    return B1800;
  if (speed == B2400_)
    return B2400;
  if (speed == B4800_)
    return B4800;
  if (speed == B9600_)
    return B9600;
  if (speed == B19200_)
    return B19200;
  if (speed == B38400_)
    return B38400;
  if (speed == B57600_)
    return B57600;
  if (speed == B115200_)
    return B115200;
  if (speed == B230400_)
    return B230400;
  if (speed == B500000_)
    return B500000;
  if (speed == B576000_)
    return B576000;
  if (speed == B1000000_)
    return B1000000;
  if (speed == B1152000_)
    return B1152000;
  if (speed == B1500000_)
    return B1500000;
  if (speed == B2000000_)
    return B2000000;
  if (speed == B2500000_)
    return B2500000;
  if (speed == B3000000_)
    return B3000000;
  if (speed == B3500000_)
    return B3500000;
  if (speed == B4000000_)
    return B4000000;
  return speed;
}
