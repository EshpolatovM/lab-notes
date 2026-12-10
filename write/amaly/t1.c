static long syscall1(long n,long a1)
{
	long ret;
	__asm__ volatile ("syscall"
			:"=a"(ret)
			:"a"(n),"D"(a1)
			:"rcx","r11","memory");
	return ret;
}

static long syscall3(long n,long a1,long a2,long a3)
{
	long ret;
	__asm__ volatile ("syscall"
			:"=a"(ret)
			:"a"(n),"D"(a1),"S"(a2),"d"(a3)
			:"rcx","r11","memory");
	return ret;
}

static long sys_write(long fd,char *buf,long count)
{
	return syscall3(1,fd,(long)buf,count);
}

static void sys_exit(long code)
{
	syscall1(60,code);
}

void _start(void)
{
	long a = sys_write(1,"Miraziz\n",8);
	long b = sys_write(1,"C urganmqodman\n",15);
	long c = sys_write(2,"bu hato oqimi\n",14);

	sys_exit(a + b + c);
}

			
