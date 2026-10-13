#ifndef COSMOPOLITAN_LIBC_SYSV_CONSTS_BAUD_H_
#define COSMOPOLITAN_LIBC_SYSV_CONSTS_BAUD_H_
COSMOPOLITAN_C_START_

extern const uint32_t B0_;
extern const uint32_t B50_;
extern const uint32_t B75_;
extern const uint32_t B110_;
extern const uint32_t B134_;
extern const uint32_t B150_;
extern const uint32_t B200_;
extern const uint32_t B300_;
extern const uint32_t B600_;
extern const uint32_t B1200_;
extern const uint32_t B1800_;
extern const uint32_t B2400_;
extern const uint32_t B4800_;
extern const uint32_t B9600_;
extern const uint32_t B19200_;
extern const uint32_t B38400_;
extern const uint32_t B57600_;
extern const uint32_t B115200_;
extern const uint32_t B230400_;
extern const uint32_t B500000_;
extern const uint32_t B576000_;
extern const uint32_t B1000000_;
extern const uint32_t B1152000_;
extern const uint32_t B1500000_;
extern const uint32_t B2000000_;
extern const uint32_t B2500000_;
extern const uint32_t B3000000_;
extern const uint32_t B3500000_;
extern const uint32_t B4000000_;

COSMOPOLITAN_C_END_

/* picking linux values as default */
#define B0       0
#define B50      1
#define B75      2
#define B110     3
#define B134     4
#define B150     5
#define B200     6
#define B300     7
#define B600     8
#define B1200    9
#define B1800    10
#define B2400    11
#define B4800    12
#define B9600    13
#define B19200   14
#define B38400   15
#define B57600   0x1001
#define B115200  0x1002
#define B230400  0x1003
#define B500000  0x1005
#define B576000  0x1006
#define B1000000 0x1008
#define B1152000 0x1009
#define B1500000 0x100a
#define B2000000 0x100b
#define B2500000 0x100c
#define B3000000 0x100d
#define B3500000 0x100e
#define B4000000 0x100f

#endif /* COSMOPOLITAN_LIBC_SYSV_CONSTS_BAUD_H_ */
