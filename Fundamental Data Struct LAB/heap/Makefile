a.out: main.o heap.o task.o
	g++ -g main.o heap.o task.o

main.o: main.cpp heap.h theap.h task.h
	g++ -g -c main.cpp

heap.o: heap.cpp heap.h
	g++ -g -c heap.cpp

task.o: task.cpp task.h
	g++ -g -c task.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip:
	zip czachary-heap.zip Makefile *.cpp *.h