#ifndef PL_ENTRY_H_94EAD8FA
#define PL_ENTRY_H_94EAD8FA

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "cowagent-2026-37090cce"
#define PL_VER "2.3.2"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
