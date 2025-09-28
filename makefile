a.out: contact.o dummy_contact.o file.o main.o
	gcc -o a.out contact.o dummy_contact.o file.o main.o
contact.o: contact.c
	gcc -c contact.c
dummy_contact.o: dummy_contact.c
	gcc -c dummy_contact.c
file.o: file.c
	gcc -c file.c
main.o: main.c
	gcc -c main.c
clean:
	rm *.out *.o
