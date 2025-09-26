// Marco Ivaldi <raptor@0xdeadbeef.info>

#include <stdio.h>
#include <unistd.h>
#include <signal.h>
#include <syslog.h>
#include <cstdlib>
#include <cstring>
#include<iostream>

namespace{
	char *logMessage;

	void handler(int sigNum) 
	{
		syslog(LOG_NOTICE, "%s\n", logMessage);
		free(logMessage);

		sleep(10);
		exit(0);
	}

	void handler1(int signal) {
		std::cout << "Signal " << signal << " received\n";
		// Handle the signal here
	}

	int main(int argc, char* argv[]) 
	{
		logMessage = strdup(argv[1]);
		// {fact rule=handler-race-condition@v1.0 defects=1}
		// ruleid: raptor-insecure-api-signal 
		signal(SIGHUP, handler);
		// {/fact}
		
		// {fact rule=handler-race-condition@v1.0 defects=1}
		// ruleid: raptor-insecure-api-signal 
		signal(SIGTERM, handler);
		// {/fact}
		sleep(10);

		return 0;
	}

}