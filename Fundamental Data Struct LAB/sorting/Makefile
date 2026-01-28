a.out: main.o selection_sort.o quicksort.o
	g++ -g main.o selection_sort.o quicksort.o

main.o: main.cpp
	g++ -c -g main.cpp

selection_sort.o: selection_sort.cpp
	g++ -c -g selection_sort.cpp

quicksort.o: quicksort.cpp
	g++ -c -g quicksort.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip: 
	zip czachary-sorting.zip Makefile *.cpp *.h