a.out: main.o node.o istack.o
	g++ -g main.o node.o istack.o

main.o: main.cpp istack.h
	g++ -g -c main.cpp 

node.o: node.cpp node.h
	g++ -g -c node.cpp

istack.o: istack.cpp istack.h node.h
	g++ -g -c istack.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip:
	zip czachary-stack-intinite.zip *.cpp *.h Makefile