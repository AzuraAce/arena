#include "../include/arena_allocator.h"

#include <stdio.h>

int main(void)
{
  /* Init */
  struct Arena arena = {0};
  /* get memory in arena */
  int *x = arena_alloc(&arena, sizeof(int));
  *x = 4;
  int *y = arena_alloc(&arena, sizeof(int));
  *y = 22;
  int *z = arena_alloc(&arena, sizeof(int));
  *z = 98;
  printf("1st: %d\n", *x);
  printf("2nd: %d\n", *y);
  printf("3nd: %d\n", *z);
  printf("using begin: 1st: %p, 2nd: %p, 3rd: %p\n", arena.begin->data, arena.begin->next->data, arena.begin->next->next->data);
  /* free the entire arena at once */
  arena_free(&arena);
}
