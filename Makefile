BUILDDIR=build

libarena_allocator.a: arena_allocator.o $(BUILDDIR) linked_list.o
	ar rcs libarena_allocator.a $(BUILDDIR)/arena_allocator.o lib/linked_list/build/linked_list.o

arena_allocator.o: $(BUILDDIR)
	cc -c -o $(BUILDDIR)/arena_allocator.o src/arena_allocator.c

$(BUILDDIR):
	mkdir -p $(BUILDDIR)

clean:
	rm -r $(BUILDDIR) arena_allocator.a

linked_list.o:
	$(MAKE) -C lib/linked_list
