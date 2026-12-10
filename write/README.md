# Printing text without libc (`write`)

- Write-up: [EN](https://eshpolatovm.com/lab/write/) · [UZ](https://eshpolatovm.com/uz/lab/write/)

## What this does

Prints text to `stdout` without `libc` by adding a 3-argument inline assembly wrapper (`syscall3`) for the Linux `write` syscall (`1`), calling `sys_write` three times, and passing the last byte count to `sys_exit`.

## Files

- [`app.c`](./app.c) — prints `"Salom, kernel!\n"`, `"Hi\n"`, and `"Tamom.\n"` via `sys_write`, then exits with `7`.
- [`amaly/t1.c`](./amaly/t1.c) — writes to both `stdout` (`fd = 1`) and `stderr` (`fd = 2`), then exits with the sum of bytes written (`a + b + c`).
- [`amaly/t2.c`](./amaly/t2.c) — constructs `"kaRNeL\n"` using ASCII arithmetic and exits with `word[0]`.
- [`amaly/badfd.c`](./amaly/badfd.c) — calls `sys_write` with an invalid file descriptor (`99`) to observe the negative `-EBADF` (`-9`) return value.

## Build & Run

```sh
gcc -nostdlib -ffreestanding -o /tmp/app app.c
/tmp/app
echo $?   # 7
```
