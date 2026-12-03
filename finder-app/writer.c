 #include <fcntl.h>
#include <syslog.h>
#include <unistd.h>
#include <sys/stat.h>
#include <errno.h>
#include <string.h>


int main(int argc,char* argv[] )
{
	
	openlog(NULL,LOG_PID | LOG_CONS |LOG_PERROR, LOG_USER);

	if(argc != 3)
	{
		syslog(LOG_ERR, "The number of arguments are not correct.\n");
		return 1;
	}
	else
	{
		syslog(LOG_INFO,"Arguments OK");
	}
        const char *string_message = (const char *)argv[2];
	size_t len =strlen((const char *)string_message);

	int fd = open ((const char *)argv[1], O_RDWR | O_CREAT | O_TRUNC , 0644);
	if (fd == -1)
	{
               syslog(LOG_ERR,"Failed to open the file");
	       return 1;
	}
        else
	{
	       syslog(LOG_INFO,"File Opened Successfully");
        }

        ssize_t write_size = write (fd , string_message , len); 
	if (write_size == -1)
	{
	       syslog(LOG_ERR, "Failed to write to the file");
	       return 1;
	}
	else if(write_size == (ssize_t)len)
	{
		syslog(LOG_DEBUG, "Writing %s to %s",string_message, argv[1]);
	}
	else
	{
		syslog(LOG_INFO,"Write successfull");
	}
	int status  = close(fd);
	if (status == -1)
	{
		syslog(LOG_ERR, "Failed to close the file");
		return 1;
	}
	closelog();

	return 0;
}
