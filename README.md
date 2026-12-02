# C Project - Baby Name Data Explorer

A menu-based C prototype for a baby-name data exercise. The current demo loads four example records from the source code.

## Features
- Search the example records case-insensitively
- Export the example records to `combined.txt` on exit
- The top-five and histogram menu entries are placeholders for the statistics exercises

## Files
- `project.h`, `project.c`, `projectmain.c` - program source
- `femalebabynames.csv`, `malebabynames.csv` - datasets supplied for the CSV-loading exercise
- `combined.txt` - example output
- `project.yml` - course workflow template

## Compile and run
```bash
gcc -Wall -Wextra project.c projectmain.c -o baby-names
./baby-names
```

The program writes its output in the working directory. Run it from a temporary directory to keep the checked-in example output intact.
