// Marco Ivaldi <raptor@0xdeadbeef.info>

#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

#define BUFSIZE 256
#define FMT "whatever"

namespace{
	void print_address(char *string)
	{
		char buf[BUFSIZE];
		char fmt[] = "whatever";
		// {fact rule=sensitive-information-leak@v1.0 defects=1}
		// ruleid: raptor-memory-address-exposure
		printf("address: %p\n", buf);
		// {/fact}

		// {fact rule=sensitive-information-leak@v1.0 defects=1}
		// ruleid: raptor-memory-address-exposure
		sprintf(buf, "address: %x\n", string);
		// {/fact}

		// {fact rule=sensitive-information-leak@v1.0 defects=1}
		// ruleid: raptor-memory-address-exposure
		sprintf(buf, FMT, string);
		// {/fact}

		// {fact rule=sensitive-information-leak@v1.0 defects=1}
		// ruleid: raptor-memory-address-exposure
		sprintf(buf, fmt, string);
		// {/fact}

		// {fact rule=sensitive-information-leak@v1.0 defects=1}
		// ruleid: raptor-memory-address-exposure
		sprintf(buf, string);
		// {/fact}
	}

	struct Node{

	};

	__uint32_t *drand(){
		//code
	}

	// {fact rule=sensitive-information-leak@v1.0 defects=1}
	char *genUniqueVal(Node *n) 
	{
		char *buf = (char *) malloc(32);
		if(!buf)
			return NULL;

			memset(buf, 0x0, 32);
			__uint32_t *uval = (__uint32_t *)&buf;

			if(uval == 0) {
				uval = drand();
			}
		// ruleid: raptor-memory-address-exposure
			snprintf(buf, 32, "%x", uval);
			return buf;
	}
	// {/fact}

	int main() 
	{
		printf("Hello, World!");
		return 0;
	}

}