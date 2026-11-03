Test2:  Test2.o Time.o Timing.o Event.o
	g++ -o Test2 Test2.o Time.o Timing.o Event.o

Test2.o: Test2.cpp Time.h Timing.h Event.h
	g++ -c Test2.cpp

Time.o: Time.cpp Time.h
	g++ -c Time.cpp

Timing.o: Timing.cpp Timing.h Time.h
	g++ -c Timing.cpp

Event.o:  Event.cpp Event.h Timing.h Time.h
	g++ -c Event.cpp 

clean:
	rm -f *.o Test2