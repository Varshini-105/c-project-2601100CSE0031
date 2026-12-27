Text File Utility

What it does: A C program that copies a file, merges two or more files and adds line numbers.

How to compile: gcc textutil.c -o textutil

How to run: ./textutil (on Windows, textutil.exe). Keep sample1.txt in the same folder.

Sample input (sample1.txt):

apple

banana

Sample output (choose 3, saved in numbered.txt):

1: apple

2: banana

Choice 1 copies sample1.txt to copy.txt. Choice 2 asks for file names and merges them into merged.txt.
