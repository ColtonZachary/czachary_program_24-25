a.out: main.o deque.o
	g++ -g main.o deque.o

main.o: main.cpp deque.h
	g++ -g -c main.cpp

deque.o: deque.cpp deque.h
	g++ -g -c deque.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip: 
	zip czachary-queue_infinite.zip Makefile *.cpp *.h