Simple Arena Allocator in C
===========================

Allocate memory as nodes in a linked list using malloc
(want to switch to own allocator implentation later).

On free the linked listed is traversed and freed.

Arena Allocator compiles into a static library,
because I wanted to learn static lib linking and Makefiles.

(could just be a single header file)

Example
-------
[View example/main.c](example/main.c)

Resources
---------
- https://en.wikipedia.org/wiki/Region-based_memory_management
- https://github.com/tsoding/arena
