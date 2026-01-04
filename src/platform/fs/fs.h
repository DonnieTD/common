#ifndef COMMON_PLATFORM_FS_H
#define COMMON_PLATFORM_FS_H

#include <stdio.h>
#include "types/types.h"

/*
 * Filesystem capability layer
 *
 * All filesystem interaction must go through this API.
 * No direct fopen/mkdir/stat usage outside platform/.
 */

/* Creates directory if it does not exist.
 * Returns true on success or already-exists.
 */
bool fs_mkdir_if_missing(const char *path);

/* Writes full buffer to file atomically where possible.
 * Returns true on success.
 */
bool fs_write_file(const char *path, const char *data, u64 len);

/* Opens file for reading (binary-safe).
 * Returns NULL on failure.
 */
FILE *fs_open_file(const char *path);

#endif /* COMMON_PLATFORM_FS_H */
