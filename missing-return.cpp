// Marco Ivaldi <raptor@0xdeadbeef.info>

#include <stdio.h>

namespace{
	// {fact rule=return-wrong-status@v1.0 defects=1}
	// ruleid: raptor-missing-return
	int bad1(void)
	{
		printf("Hello, World!");
	}
	// {/fact}

	// {fact rule=return-wrong-status@v1.0 defects=0}
	// ok: raptor-missing-return
	void good1(void)
	{
		printf("Hello, World!");
	}
	// {/fact}

	// {fact rule=return-wrong-status@v1.0 defects=0}
	// ok: raptor-missing-return
	int main(int argc, char **argv) 
	{
		printf("Hello, World!");
		return 0;
	}
	// {/fact}

}