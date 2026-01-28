a.out: main.o person.o exception.o fstack.o static.o fnpointer.o recursion.o myutil.o
	g++ -g main.o person.o exception.o fstack.o static.o fnpointer.o recursion.o myutil.o

main.o: main.cpp tlist.h person.h tstack.h
	g++ -g -c main.cpp

person.o: person.cpp person.h
	g++ -g -c person.cpp

exception.o: exception.cpp
	g++ -g -c exception.cpp

fstack.o: fstack.cpp fstack.h
	g++ -g -c fstack.cpp

static.o: static.cpp
	g++ -g -c static.cpp

fnpointer.o: fnpointer.cpp
	g++ -g -c fnpointer.cpp

recursion.o: recursion.cpp
	g++ -g -c recursion.cpp

myutil.o: myutil.cpp myutil.h
	g++ -g -c myutil.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip: 
	zip czachary-template_etc.zip Makefile *.cpp *.h