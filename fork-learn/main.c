#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>

int main()
{
  pid_t pid = fork();

  if (pid < 0)
  {
    perror("Failed to create process");
    return 1;
  }
  if (pid == 0)
  {
    printf("this is the new process");
    printf("Child:  PID=%d, Parent PID=%d\n", getpid(), getppid());

    execl("/bin/ls", "ls", "-l", ".", NULL);

    // If exec returns, there was an error
    perror("execl");
    return 1;
  }
  else
  {
    // Parent process
    // fork() returns the child's PID in the parent
    printf("this is the parent/original process");
    int status;
    wait(&status); // <- blocks until child exits

    if (WIFEXITED(status))
    {
      printf("Child exited with status %d\n", WEXITSTATUS(status));
    }
  }
}
