# common

`common` is a **capability foundation library** for C89 systems software.

It defines:
- **Type contracts**
- **Platform capability interfaces**
- **Data-structure interfaces**

It deliberately **does not ship implementations**.

This repository exists to make large C systems *composable*, *auditable*, and *portable* without entangling platform or allocator choices.

---

## Design Principles

### 1. Capability over library
`common` does not provide features — it defines **capabilities**.

Implementations are linked at the final binary:
- arenas
- hash maps
- filesystem backends
- process control
- networking

This keeps architecture explicit and replaceable.

---

### 2. C89 as a discipline
All code in this repository is:
- Strict **C89**
- Built with `-Werror`
- Free of compiler extensions
- ABI-stable by construction

If something breaks here, it is a **porting boundary**, not a bug.

---

### 3. Architecture assumptions are explicit

This project currently assumes:
- 64-bit machines
- two’s complement integers
- hosted C environments

If these assumptions fail:
> **Good.**  
> You are porting to a new architecture. Fix the types deliberately.

---

## Repository Layout

```sh
src/
├── common.h # Single public entry point
│
├── types/ # Architecture contracts
│ ├── bool/ # Boolean type
│ └── 64/ # 64-bit integer types
│
├── platform/ # Platform capability interfaces
│ ├── fs/ # File system APIs
│ ├── net/ # Networking APIs
│ └── process-management/ # Process control APIs
│
├── data-structures/ # DS capability interfaces
│ └── data-structures.h
│
└── ReadMe.md
```
---

## Public API

Consumers include **one header**:

```c
#include <common.h>
```

This header aggregates all exposed capabilities while keeping internal structure modular.



This header aggregates all exposed capabilities while keeping internal structure modular.

## What This Repo Does NOT Do
- ❌ No memory allocators
- ❌ No hash map implementations
- ❌ No filesystem logic
- ❌ No OS-specific code
- ❌ No dynamic dispatch

Those belong in implementation repositories.

