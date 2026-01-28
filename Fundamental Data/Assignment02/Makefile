./a.out: main.o Student.o Student.h 
	g++ -g main.o Student.o

main.o: main.cpp Student.h 
	g++ -c -g main.cpp

Student.o: Student.cpp Student.h 
	g++ -c -g Student.cpp

clean:
	rm -f *.o a.out

run: a.out
	./a.out