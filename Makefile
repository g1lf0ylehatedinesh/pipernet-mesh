CC=gcc
CFLAGS=-Wall -Wextra -Werror -O2 -std=c11

all: mesh_node

mesh_node: src/mesh_node.c
	$(CC) $(CFLAGS) -o mesh_node src/mesh_node.c

clean:
	rm -f mesh_node
