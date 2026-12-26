
program.exe: hello.c
	gcc hello.c -o program.exe

clean:
	rm -f program.exe
	
