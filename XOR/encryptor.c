#include <stdio.h>

unsigned char buf[] ="";

void encrypt(unsigned char key) {
	int len = sizeof(buf);
	for(int i = 0; i < len; i++) {
		buf[i] ^= key;
	}
	printf("unsigned char encrypted[] = \n\"");
	for (int i = 0; i < len; i++) {
		printf("\\x%02x", buf[i]);
	
		if ((i + 1) %16 == 0 && i != len -1 ){
			printf("\"\n\"");
		}
	}

}

int main() {
	unsigned char key = 0xAA;
	encrypt(key);
}

