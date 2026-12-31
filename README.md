# C++ Course Work

C++ programming projects from my college computer science courses, one folder per project. The introductory CS M125 assignments are grouped in one folder.

## Projects

| Folder | Topic | Builds from this repository |
| --- | --- | --- |
| [`hello-world/`](hello-world/) | First C++ program | Yes |
| [`double-pointers/`](double-pointers/) | Pointers and nested dynamic data | No, `double_pointer.cc` includes its header twice |
| [`linked-list/`](linked-list/) | Building a linked list from key presses and finding its middle node | Windows only (`conio.h`) |
| [`shapes/`](shapes/) | Classes, geometry and operators | No, the course's `shapes.h` is not included |
| [`heap-sort/`](heap-sort/) | Heap sort with comparison and swap counts, plus slides | Yes |
| [`sort-comparison/`](sort-comparison/) | Insertion, quick, merge and heap sort with tests | Visual Studio with Google Test |
| [`graph-functions/`](graph-functions/) | Breadth-first and depth-first graph traversal | Yes, but it reads `C:\temp\graph.txt` |
| [`cs-m125-fall-2025/`](cs-m125-fall-2025/) | Seven introductory assignments, from comments to classes | Yes |

## Building

The single-file projects need only a C++ compiler:

```bash
clang++ -std=c++20 heap-sort/heap_sort.cpp -o heap_sort
./heap_sort
```

For `graph-functions/`, copy `graph.txt` to `C:\temp` first. For `sort-comparison/`, open `SortComparison.sln` in Visual Studio.

## Notes

- The source code is unchanged from my original upload; only file names and folders were tidied.
- Some files, such as tests, headers and build files, may be starter code supplied by the course. Check the course's sharing rules before making this repository public.
