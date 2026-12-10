# lab-notes

Low-level C experiments on Linux (x86-64) without `libc` — custom `_start` entry points and direct `syscall` wrappers written with GCC inline assembly.

Notes and write-ups: [eshpolatovm.com](https://eshpolatovm.com/) ([UZ](https://eshpolatovm.com/uz/))

## Notes

| Topic | Code | Write-up |
| :--- | :--- | :--- |
| Smallest program without libc (`exit` syscall) | [`exit/`](./exit/) | [EN](https://eshpolatovm.com/lab/exit/) · [UZ](https://eshpolatovm.com/uz/lab/exit/) |
| Printing text without libc (`write` syscall) | [`write/`](./write/) | [EN](https://eshpolatovm.com/lab/write/) · [UZ](https://eshpolatovm.com/uz/lab/write/) |

## Build (x86-64 Linux)

```sh
gcc -nostdlib -ffreestanding -o app app.c
./app
echo $?
```
