# Text File Utility

What it does:   
A C program that copies a file, merges two or more files and adds line numbers.     

How to compile:  
gcc code1.c -o code1    

How to run:   
./code1 (on Windows, code1.exe). Keep sample1.txt in the same folder.       

Choice 1 copies sample1.txt to copy.txt.   
Choice 2 asks for file names and merges them into merged.txt.    
Choice 3 takes sample1.txt content and adds prefixed numbering to all lines.    

# Sample Input-   
sample1.txt:     
apple    
banana   

sample2.txt:   
orange   

# Sample Output-   
copy.txt:   
apple   
banana   

merged.txt:    
apple  
banana  
orange   
  
numbered.txt:   
1: apple    
2: banana  
