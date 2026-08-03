// This file will create the editor pane in the terminal for the user.
// The plan is to allow the user to type a line, and it will be saved into .txt file
#include <stdio.h>
#include <string.h>

void clearScreen() {
    printf("\033[1,1H\033[2J");
}

int main(int argc, char *argv[])
{
	// create a new file
	if (argc == 1)
	{
		clearScreen(); // ClearScreen Function
		char filename[100];
		char line[100];

		printf("Filename: ");
		fgets(filename, sizeof(filename), stdin);
		filename[strcspn(filename, "\n")] = '\0';

		FILE *file = fopen(filename, "w");	
    		
		// Always check that the file opened successfully.
    		if (file == NULL)
    		{
        		printf("Error: Could not open file.\n");
        		return 1;
    		}
		printf("Simple Typewriter\n");
    		printf("-----------------\n");
    		printf("Type a line and press Enter.\n");
    		printf("Type 'quit' to stop.\n\n");
    		int linecnt = 1;
		while (1)
		{	
        		printf("#%d > ", linecnt);             // Prompt the user
		   	// Read one entire line from the keyboard.
        		// The characters are stored inside 'line'.
        		if (fgets(line, sizeof(line), stdin) == NULL)
        		{
        			// Something went wrong while reading input.
            			break;
        		}
        		
			if (strcmp(line, "quit\n") == 0)
			{
				break;
			}

        		// Write exactly what the user typed into the file.
        		fprintf(file, "%s", line);
			linecnt++;
		}
    	// Save any remaining buffered data and release the file.
    	fclose(file);
    	printf("Your text has been saved.\n");
    	return 0;
	}
}	

