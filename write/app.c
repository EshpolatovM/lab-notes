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

__attribute__((force_align_arg_pointer))
void _start(void)
{
    char msg[] = "Salom, kernel!\n";      // 16 bayt: 15 ta harf + '\0'

    char hi[3];
    hi[0] = 72;                           // 'H'
    hi[1] = 'i';                          // 105
    hi[2] = '\n';                         // 10

    sys_write(1, msg, 15);
    sys_write(1, hi, 3);
    long n = sys_write(1, "Tamom.\n", 7);

    sys_exit(n);
}
