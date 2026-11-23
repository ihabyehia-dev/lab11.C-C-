# C Project - Baby Name Data Explorer

A menu-based C application that reads baby-name data from two CSV files and provides simple statistics.

## Features
- Search for a name in the supplied datasets
- Show the top five names
- Display a text-based histogram
- Write combined results to `combined.txt`

## Files
- `project.h`, `project.c`, `projectmain.c` - program source
- `femalebabynames.csv`, `malebabynames.csv` - input datasets
- `combined.txt` - example output
- `project.yml` - GitHub Actions workflow

## Compile and run
```bash
gcc -Wall -Wextra project.c projectmain.c -o baby-names
./baby-names
```

Run from the repository directory so the program can find the CSV files. The program uses a fixed record capacity defined in `project.h`. This is an educational console application, not a live data source.
