#ifndef ARENA_ALLOC_H
#define ARENA_ALLOC_H

#include "../lib/linked_list/include/linked_list.h"
#include <stddef.h>

struct Arena {
  struct Node *begin, *end;
};

void *arena_alloc(struct Arena *arena, size_t size);

void arena_free(struct Arena *arena);

#endif
