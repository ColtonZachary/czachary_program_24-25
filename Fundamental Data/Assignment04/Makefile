a.out: main.o score.o
	g++ -g main.o score.o

main.o: main.cpp score.h
	g++ -g -c main.cpp

score.o: score.cpp score.h
	g++ -g -c score.cpp

run: a.out
	./a.out

clean:
	rm -f a.out *.o

zip:
	zip czachary-assignment04.zip Makefile *.cpp *.h