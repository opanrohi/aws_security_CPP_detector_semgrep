// Marco Ivaldi <raptor@0xdeadbeef.info>
using namespace std;
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <cstring>
#define CMD_MAX 512


namespace {
	// {fact rule=sensitive-information-in-environment@v1.0 defects=1}
	int main(int argc, char** argv)
	{
		char cmd[CMD_MAX] = "/usr/bin/cat ";
		// ruleid: raptor-argv-envp-access
		strcat(cmd, argv[1]);
		system(cmd);

		return 0;
	}
	// {/fact}
}

