a.out: main.o bstree.o
	g++ -g main.o bstree.o

main.o: main.cpp bstree.h
	g++ -g -c main.cpp

bstree.o: bstree.cpp bstree.h
	g++ -g -c bstree.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip:
	zip czachary-binary_search_tree.zip Makefile *.cpp *.h