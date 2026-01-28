./a.out: main.o Student.o Student.o Tutor.o Person.o
	g++ -g main.o Student.o Tutor.o Person.o

main.o: main.cpp Student.h Tutor.h Person.h
	g++ -c -g main.cpp

Student.o: Student.cpp Student.h Person.h
	g++ -c -g Student.cpp

Tutor.o: Tutor.cpp Tutor.h Person.h
	g++ -c -g Tutor.cpp

Person.o: Person.cpp Person.h
	g++ -c -g Person.cpp

clean:
	rm -f *.o a.out

run: a.out
	./a.out

runData:
	./a.out data.txt

zip:
	zip ColtonZacharyAssignment03.zip Makefile *.cpp *.h *.txt