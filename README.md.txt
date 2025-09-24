# Dynamic Array Search (C, malloc/free demo)

A simple C console program that demonstrates dynamic memory allocation with `malloc` and a linear search over user-provided integers.

## How it works:
1. Prompts for the array size.
2. Allocates an `int` array on the heap (`malloc(size * sizeof(int))`).
3. Reads `size` elements from the user and prints them back.
4. Prompts for a number to search and performs a linear scan.
5. Reports the index if found; otherwise, no match is reported.
6. Frees allocated memory with `free`.

## Example session:
Please enter the size of the array :5
Please enter the array element: 3
Please enter the array element: 8
Please enter the array element: 2
Please enter the array element: 8
Please enter the array element: 9
element 0 = 3
element 1 = 8
element 2 = 2
element 3 = 8
element 4 = 9
What number your want to check: 8
Find number 8 in array[1]


## Build & Run:

### Prerequisites:
- C compiler (gcc or clang recommended)
- Works on Windows, macOS, Linux (terminal)

### Files:
- `main.c` (this program)

### macOS / Linux:
```bash
gcc -std=c11 -Wall -Wextra -O2 -o dyn_search main.c
./dyn_search

### Windows (MinGW / MSYS2):
gcc -std=c11 -Wall -Wextra -O2 -o dyn_search.exe main.c
dyn_search.exe

### Windows (MSVC Developer Command Prompt):
cl /W4 /O2 main.c /Fe:dyn_search.exe
dyn_search.exe

### Notes & Possible Enhancements:

Null-check malloc to handle allocation failures.

Input validation for non-integer input and negative sizes.

Return “not found” message when the search fails.

Support multiple searches in one run.

Add functions (e.g., read_array, print_array, linear_search) for modularity.


## Description & Skills:

**One-liner:**  
Built a C console utility that dynamically allocates an integer array and performs linear search on user input.

**Bullets (skills):**
- Implemented **dynamic memory management** using `malloc` and `free` for user-sized arrays.  
- Built an interactive **CLI workflow** with input capture, echoing, and result reporting.  
- Applied a simple **O(n) linear search** algorithm over heap-allocated data.  
- Practiced **defensive programming** considerations (allocation checks, input validation), with suggestions for future improvements.

**Tech:** C, gcc/clang, pointers, dynamic arrays, linear search, CLI I/O.


## GitHub: Quick Post Steps
**Git CLI**
```bash
mkdir dynamic-array-search && cd dynamic-array-search
# add main.c and README.md (paste contents above)
git init
git add .
git commit -m "feat: dynamic array search in C (malloc/free demo)"
git branch -M main
git remote add origin https://github.com/<your-username>/dynamic-array-search.git
git push -u origin main