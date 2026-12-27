#ifndef AX_TEST_STDDEF_H
#define AX_TEST_STDDEF_H
typedef unsigned long size_t;
#define NULL ((void *)0)
#define offsetof(T, M) __builtin_offsetof(T, M)
#endif
