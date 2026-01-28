a.out: main.cpp darray.o
	g++ -g main.cpp darray.o

main.o: main.cpp darray.h
	g++ -g -c main.cpp 

darray.o: darray.cpp darray.h
	g++ -g -c darray.cpp

run: a.out
	./a.out

clean:
	rm -f *.o a.out

zip: 
	zip czachary_opoverload.zip Makefile*.cpp *.h