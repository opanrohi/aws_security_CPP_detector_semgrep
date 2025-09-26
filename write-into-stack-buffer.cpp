// Marco Ivaldi <raptor@0xdeadbeef.info>
using namespace std;
#include <stdio.h>
#include <iostream>
#include <cstring>
#include <stdlib.h>

#define BUFSIZE 256

namespace{
	void copy_string1(char *string)
	{
		char buf[BUFSIZE];
		char *ptr;
		// {fact rule=improper-restriction-on-memory-buffer@v1.0 defects=1}

		// ruleid: raptor-write-into-stack-buffer
		snprintf(buf, BUFSIZE, "%s", string);
		
		// {/fact}

		ptr = (char *)malloc(BUFSIZE);
		// {fact rule=improper-restriction-on-memory-buffer@v1.0 defects=1}

		// ruleid: raptor-write-into-stack-buffer
		snprintf(ptr, BUFSIZE, "%s", string);
		
		// {/fact}
	}

	void copy_string2(char *string)
	{
		char buf[BUFSIZE];
		// {fact rule=improper-restriction-on-memory-buffer@v1.0 defects=1}

		// ruleid: raptor-write-into-stack-buffer
		strncpy(buf, string, BUFSIZE);
		
		// {/fact}
		
		// {fact rule=improper-restriction-on-memory-buffer@v1.0 defects=1}

		// ruleid: raptor-write-into-stack-buffer
		strncpy(buf, "Hello, world!", BUFSIZE);
		
		// {/fact}
	}

	// {fact rule=improper-restriction-on-memory-buffer@v1.0 defects=1}
	void copy_string3(char *string)
	{
		char buf[BUFSIZE];

		// ruleid: raptor-write-into-stack-buffer
		memcpy(buf, string, BUFSIZE);
	}
	// {/fact}


	int main() 
	{
		printf("Hello, World!");
		return 0;
	}

}