a.out: main.o fque.o
	g++ -g main.o fque.o

main.o: main.cpp fque.h
	g++ -g -c main.cpp

fque.o: fque.cpp fque.h
	g++ -g -c fque.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip:
	zip czachary-queue_finite.zip Makefile *.h *.cpp