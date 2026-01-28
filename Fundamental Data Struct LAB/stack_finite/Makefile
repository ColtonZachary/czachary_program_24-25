a.out: main.o fstack.o
	g++ -g main.o fstack.o

main.o: main.cpp fstack.h
	g++ -g -c main.cpp

fstack.o: fstack.cpp fstack.h
	g++ -g -c fstack.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip:
	zip Colton_Zachary-stack-finite.zip *.cpp *.h Makefile