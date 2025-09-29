menu: menu.o abs_max.o abs_min.o diff.o sum.o
	gcc -o menu menu.o abs_max.o abs_min.o diff.o sum.o 
menu.o: menu.c assembly.h
	gcc -c menu.c
abs_max.o:abs_max.c assembly.h
	gcc -c abs_max.c
abs_min.o: abs_min.c assembly.h
	gcc -c abs_min.c
diff.o: diff.c assembly.h
	gcc -c diff.c
sum.o: sum.c assembly.h
	gcc -c sum.c
