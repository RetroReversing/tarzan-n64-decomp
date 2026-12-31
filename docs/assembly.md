# Assembly

What wasn't written in C, and why it's thought so.

## Reasons

Code of the game itself that no C is expected to give. SDK routines are on their own page.

| Why | Functions |
| --- | --- |
| reads v0 before setting it: compiled code gets its arguments in a0-a3 | 5: `func_801AC9D8`, `func_80232010_code_80232010`, `func_8019ADE8`, `func_801A62F8`, `func_8021E578` |
| uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | 2: `func_800430A0`, `func_80043884` |
| clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | 2: `func_800474A0`, `func_80047630` |
| you set it aside: C with two __asm__ volatile sw/lw $sp statements on &D_8005B89C (17/17 words bit-for-bit); unmatchable in pure C | 1: `func_8001E930` |
| writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | 1: `func_8004362C` |
| Exact signature of the low-word-first 64-bit multiply assembly helper. | 1: `mul64_low_first` |
| contains only NOPs: zero-filled padding or a code fragment, not a complete C function | 1: `func_80247C78_code_80240000_112060` |

## Functions set aside

| Address | Function | Size | Why | Decided by |
| --- | --- | --- | --- | --- |
| `0x8001E930` | `func_8001E930` | 68 bytes | you set it aside: C with two __asm__ volatile sw/lw $sp statements on &D_8005B89C (17/17 words bit-for-bit); unmatchable in pure C | Agents agreed |
| `0x800430A0` | `func_800430A0` | 1,420 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x8004362C` | `func_8004362C` | 240 bytes | writes s2 before saving it: compiled code keeps callee-saved registers for its caller and saves one before its first write | Its instructions or the project's files |
| `0x80043884` | `func_80043884` | 556 bytes | uses coprocessor 0 (the system's: mfc0, mtc0, rfe, eret): no C compiler emits it | Its instructions or the project's files |
| `0x800472A4` | `mul64_low_first` | 52 bytes | Exact signature of the low-word-first 64-bit multiply assembly helper. | Its instructions or the project's files |
| `0x800474A0` | `func_800474A0` | 356 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80047630` | `func_80047630` | 64 bytes | clears a register with xor of itself: compilers load zero from $zero, so this is hand-written assembly | Its instructions or the project's files |
| `0x80232008` | `func_801AC9D8` | 124 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x80232010` | `func_80232010_code_80232010` | 256 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x80232018` | `func_8019ADE8` | 236 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x80232018` | `func_801A62F8` | 136 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x80240008` | `func_8021E578` | 176 bytes | reads v0 before setting it: compiled code gets its arguments in a0-a3 | Its instructions or the project's files |
| `0x80247C78` | `func_80247C78_code_80240000_112060` | 4 bytes | contains only NOPs: zero-filled padding or a code fragment, not a complete C function | Its instructions or the project's files |

## Matched with inline assembly

C except for a few instructions no C gives.

None.
