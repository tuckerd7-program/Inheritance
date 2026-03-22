.PHONY: all clean cleanwin

all:  lab9-main.exe

lab9-main.exe: main.o Cat.o Pet.o
	g++ $^  -o $@

main.o: main.cc Cat.h Pet.h
	g++ -c $<

Cat.o: Cat.cc Cat.h
	g++ -c $<

Pet.o: Pet.cc Pet.h
	g++ -c $<

clean:
	rm -f *.o *.exe

cleanwin:
	del *.o
	del *.exe
	