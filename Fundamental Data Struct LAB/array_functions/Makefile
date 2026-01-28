a.out: main.o arrayConcept.o functionConcept.o arrayAlgorithms.o
	g++ -g main.o arrayConcept.o functionConcept.o arrayAlgorithms.o

main.o: main.cpp 
	g++ -c -g main.cpp

arrayConcept.o: arrayConcept.cpp
	g++ -c -g arrayConcept.cpp

functionConcept.o: functionConcept.cpp
	g++ -c -g functionConcept.cpp

arrayAlgorithms.o: arrayAlgorithms.cpp
	g++ -c -g arrayAlgorithms.cpp

clean:
	rm -f *.o *.out