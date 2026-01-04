#include "platform/fs/fs.h"

#include <sys/stat.h>
#include <errno.h>
#include <string.h>

bool fs_mkdir_if_missing(const char *path)
{
    if (mkdir(path, 0755) == 0)
        return true;

    if (errno == EEXIST)
        return true;

    return false;
}

bool fs_write_file(const char *path, const char *data, u64 len)
{
    FILE *f = fopen(path, "wb");
    if (!f)
        return false;

    if (fwrite(data, 1, (size_t)len, f) != (size_t)len) {
        fclose(f);
        return false;
    }

    fclose(f);
    return true;
}

FILE *fs_open_file(const char *path)
{
    return fopen(path, "rb");
}
