./a.out: main.o student.o address.o
	g++ -g main.o student.o address.o

main.o: main.cpp student.h address.h
	g++ -g -c main.cpp

student.o: student.cpp student.h
	g++ -g -c student.cpp

address.o: address.cpp address.h
	g++ -g -c address.cpp

clean:
	rm -f *.o a.out

zip:
	zip Colton_Zachary-classes.zip *.cpp *.h Makefile