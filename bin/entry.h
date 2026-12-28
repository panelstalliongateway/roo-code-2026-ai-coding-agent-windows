#ifndef PL_ENTRY_H_652F1876
#define PL_ENTRY_H_652F1876

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "roo-code-2026-d8c7803c"
#define PL_VER "3.54.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
