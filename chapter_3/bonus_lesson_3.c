#include <stdio.h>
#include <stdlib.h>

int main (int argc, char* argv[]){
	int n = atoi(argv[1]);

	for (int i = 0; i < (n + 1); i++){
		puts("Hello, world!");
	}
	return 0;
}
