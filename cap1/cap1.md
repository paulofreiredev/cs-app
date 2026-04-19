# Compilation proccess
## Preprocessor
[Source code] -> [pre processor]  
Reads directives starting with # character and 
write another file with .i exension by exchanging the #include directive by
source code of the library or function  
## Compiler
[Source code preproccessed] -> [compiler]
translate the .i program to an .s in assembly language (txt)
## Assembly phase
[Assembly code] -> [Machine code]
Now, the code in assembly is translated for machine code executalbe
uses .o extension
## Linking phase
merge the compiled source code with its dependencies.