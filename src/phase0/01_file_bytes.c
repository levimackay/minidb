/* Task 0.1 — write a file of bytes, read it back.
 * Read first: docs/phases/00-binary-file-io.md, task 0.1.
 * Done when: make test-phase0 passes test_01.
 */
#include "phase0.h"

bool write_file(const char *path, const uint8_t *buf, size_t n)
{
    FILE *f = fopen(path, "wb");
    if (f == NULL){
        return false;
    }
    if (fwrite(buf, 1, n, f) != n){
        fclose(f);
        return false;
    }
    if (fclose(f) != 0){
        return false;
    }
    return true;
}

long read_file(const char *path, uint8_t *buf, size_t max)
{
    /* TODO(you):
     * 1. fopen(path, "rb"); NULL -> return -1.
     * 2. fread up to max bytes; fread's return value IS your answer.
     * 3. fclose, return the count.
     */
    (void)path; (void)buf; (void)max;
    return -1;
}
