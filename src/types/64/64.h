#ifndef COMMON_TYPES_64_H
#define COMMON_TYPES_64_H

/*
 * 64-bit integer contract
 *
 * Architecture assumption:
 *   - LP64 or LLP64-compatible platform
 *   - sizeof(long) == 8  OR  sizeof(long long) == 8
 *
 * If this file fails to compile:
 *   GOOD.
 *   You are porting to a new architecture.
 */

#if defined(_MSC_VER)
/* Windows LLP64 */
typedef unsigned __int64 u64;
typedef signed   __int64 i64;
#else
/* Unix LP64 */
typedef unsigned long u64;
typedef signed long   i64;
#endif

/* Explicit sentinels */
#define U64_MAX ((u64)~(u64)0)
#define I64_MIN ((i64)((u64)1 << 63))
#define I64_MAX ((i64)~I64_MIN)

/* Compile-time ABI verification */
enum {
    COMMON_U64_IS_64_BIT = 1 / (sizeof(u64) == 8),
    COMMON_I64_IS_64_BIT = 1 / (sizeof(i64) == 8)
};

#endif /* COMMON_TYPES_64_H */
