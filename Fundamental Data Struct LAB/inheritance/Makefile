a.out: main.o question.o choice_question.o shape.o circle.o rect.o
	g++ -g main.o question.o choice_question.o shape.o circle.o rect.o

question.o: question.cpp question.h
	g++ -g -c question.cpp

main.o: main.cpp question.h choice_question.h shape.h rect.h circle.h
	g++ -g -c main.cpp

choice_question.o: choice_question.cpp choice_question.h
	g++ -g -c choice_question.cpp

shape.o: shape.cpp shape.h
	g++ -g -c shape.cpp

circle.o: circle.cpp circle.h shape.h
	g++ -g -c circle.cpp

rect.o: rect.cpp rect.h shape.h
	g++ -g -c rect.cpp

run:
	./a.out < input.txt

clean:
	rm *.o a.out

zip:
	zip Colton_Zachary-inharitance.zip Makefile *.cpp *.h input.txt