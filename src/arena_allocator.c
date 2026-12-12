#include "../include/arena_allocator.h"

#include <stdio.h>
#include <stdlib.h>

void *arena_alloc(struct Arena *arena, size_t size)
{
  if (arena == NULL) {
    fprintf(stderr, "Cannot allocate into NULL arena\n");
    return NULL;
  }

  /* initialise the arena on first call */
  if (arena->begin == NULL) {
    arena->begin = node_alloc(NULL, size);
    arena->end = arena->begin;
    return arena->end->data;
  }

  arena->end->next = node_alloc(arena->end, size);
  arena->end = arena->end->next;
  return arena->end->data;
}

void arena_free(struct Arena *arena)
{
  node_free(arena->begin);
}
