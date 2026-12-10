static long syscall1(long n,long a1)
{
  long ret;
  __asm__ volatile ("syscall"
      :"=a"(ret)
      :"a"(n),"D"(a1)
      :"rcx","r11","memory");
  return ret;
}




static void sys_exit_group(long code)
{
  syscall1(231,code);
}

void _start(void)
{
  sys_exit_group(7);
}
