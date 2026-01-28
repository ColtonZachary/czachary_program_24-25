a.out: main.o pointerConcept.o pointerArithmetic.o pointerAndFunctions.o newAndDelete.o
	g++ -g main.o pointerConcept.o pointerArithmetic.o pointerAndFunctions.o newAndDelete.o

main.o: main.cpp
	g++ -g -c main.cpp

pointerConcept.o: pointerConcept.cpp
	g++ -g -c pointerConcept.cpp

pointerArithmetic.o: pointerArithmetic.cpp
	g++ -g -c pointerArithmetic.cpp

pointerAndFunctions.o: pointerAndFunctions.cpp
	g++ -g -c pointerAndFunctions.cpp

newAndDelete.o: newAndDelete.cpp
	g++ -g -c newAndDelete.cpp

clean:
	rm -f *.o *.out