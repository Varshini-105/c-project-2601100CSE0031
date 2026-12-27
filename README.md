# Text File Utility

## What it does
A C program that copies a file, merges two or more files and adds line numbers.

## Compile and run
```
gcc textutil.c -o textutil
./textutil
```
On Windows, run `textutil.exe` instead. Keep `sample1.txt` in the same folder.

## Sample input and output
`sample1.txt`:
```
apple
banana
```
Choose `3`. Output in `numbered.txt`:
```
1: apple
2: banana
```
Choice `1` copies `sample1.txt` to `copy.txt`. Choice `2` asks for file names and merges them into `merged.txt`.
