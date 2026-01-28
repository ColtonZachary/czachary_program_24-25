a.out: main.o slist.o
	g++ -g main.o slist.o

main.o: main.cpp slist.h
	g++ -g -c main.cpp

slist.o: slist.cpp slist.h
	g++ -g -c slist.cpp

run: a.out
	./a.out

v:
	g++ -g test/vector_test.cpp -o test/v.out

r: 
	./test/v.out

clean:
	rm -f *.o a.out test/v.out

zip: 
	zip czachary_singly_linked_list.zip Makefile *.cpp *.h test/*.cpp