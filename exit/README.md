# Smallest program without libc (`exit`)

- Write-up: [EN](https://eshpolatovm.com/lab/exit/) · [UZ](https://eshpolatovm.com/uz/lab/exit/)

## What this does

Runs a minimal C program on Linux (x86-64) without `libc` by defining `_start` and invoking the `exit` syscall (`60`) directly via inline assembly (`syscall1`).

## Files

- [`app.c`](./app.c) — exits with status code `42` using `sys_exit(42)` (syscall `60`).
- [`amaly/t1.c`](./amaly/t1.c), [`amaly/t2.c`](./amaly/t2.c) — exits with `7` using `sys_exit_group` (syscall `231`).
- [`amaly/t3.c`](./amaly/t3.c) — empty `_start(void) {}` experiment (returns without calling `exit` and crashes with a segfault).

## Build & Run

```sh
gcc -nostdlib -ffreestanding -o /tmp/app app.c
/tmp/app
echo $?   # 42
```
