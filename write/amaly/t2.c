static long syscall1(long n, long a1)
{
    long ret;
    __asm__ volatile ("syscall"
        : "=a"(ret)
        : "a"(n), "D"(a1)
        : "rcx", "r11", "memory");
    return ret;
}

static long syscall3(long n, long a1, long a2, long a3)
{
    long ret;
    __asm__ volatile ("syscall"
        : "=a"(ret)
        : "a"(n), "D"(a1), "S"(a2), "d"(a3)
        : "rcx", "r11", "memory");
    return ret;
}

static long sys_write(long fd, char *buf, long count)
{
    return syscall3(1, fd, (long)buf, count);
}

static void sys_exit(long code)
{
    syscall1(60, code);
}

void _start(void)
{
	

    char word[7];
    word[0] = 75 + 32;
    word[1] = 65 + 32;
    word[2] = 82;
    word[3] = 78;
    word[4] = 69 + 32;
    word[5] = 76;
    word[6] = 10;
    
                        
                             

    
    sys_write(1, word, 7);
    

    sys_exit(word[0]);
}
