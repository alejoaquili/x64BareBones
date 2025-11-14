/* sampleCodeModule.c */

// VGA text mode video memory address (last column)
char * videoMemory = (char*)0xB8000 + 79 * 2; // -V566

static int var1 = 0;
static int var2 = 0;


int main() {
	//All the following code may be removed 
	*videoMemory = 'X';
	*(videoMemory+1) = 0x74;

	//Test if BSS is properly set up
	if (var1 == 0 && var2 == 0)
		return 0xDEADC0DE;

	return 0xDEADBEEF;
}