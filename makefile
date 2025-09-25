CC = gcc
CFLAGS = -Wall -g


# arquivos objeto
OBJ = main.o arv.o

# regra padrão
all: programa

programa: $(OBJ)
	$(CC) $(CFLAGS) -o programa $(OBJ)

main.o: main.c arv.h
	$(CC) $(CFLAGS) -c main.c

arv.o: arv.c arv.h
	$(CC) $(CFLAGS) -c arv.c

clean:
	rm -f *.o programa
