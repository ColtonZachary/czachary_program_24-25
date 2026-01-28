a.out: main.o scorebst.o
	g++ -g main.o scorebst.o

main.o: main.cpp scorebst.h
	g++ -g -c main.cpp

scorebst.o: scorebst.cpp scorebst.h
	g++ -g -c scorebst.cpp

clean:
	rm -f *.o a.out

run: a.out
	./a.out

zip:
	zip czachary-Assignment05.zip Makefile *.cpp *.h