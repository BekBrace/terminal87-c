
#include <stdio.h>      // Includes standard input/output functions such as printf(), scanf(), putchar() and fflush().
#include <stdlib.h>     // Includes general utility functions such as rand(), srand() and system().
#include <time.h>       // Includes time-related functions such as time().

// Define a constant named DELAY to control the typing speed.
// The value represents the number of loop iterations, not a precise time duration.
#define DELAY 90000000

// Define a function that prints text one character at a time.
// The parameter is a pointer to a constant character string.
void slow_print(const char *text) {

    // Create a pointer that initially points to the beginning of the text.
    const char *p = text;

    // Continue looping as long as the current character is not '\0' (string terminator).
    while (*p) {

        // Print the current character and then move the pointer to the next character.
        putchar(*p++);

        // Force the output buffer to display the character immediately.
        fflush(stdout);

        // Create a delay by performing a large number of empty loop iterations.
        // volatile helps prevent the compiler from simply optimizing away the loop.
        for (volatile long i = 0; i < DELAY; i++);

    } // End of the while loop.

} // End of the slow_print() function.


// Define a function that clears the terminal screen.
void clear_screen() {

    // Check whether the program is being compiled on Windows.
#ifdef _WIN32

    // Execute the Windows command used to clear the terminal.
    system("cls");

    // If the operating system is not Windows, execute the following code.
#else

    // Execute the clear command used by Linux and macOS terminals.
    system("clear");

    // End the conditional compilation block.
#endif

} // End of the clear_screen() function.


// Define a function that simulates a system loading sequence.
void fake_loading() {

    // Declare an integer variable used as a loop counter.
    int i;

    // Display the initialization message one character at a time.
    slow_print("\nINITIALIZING SYSTEM");

    // Repeat the loop 20 times.
    for (i = 0; i < 20; i++) {

        // Print one dot to simulate a loading indicator.
        slow_print(".");

    } // End of the for loop.

    // Print a newline to move the cursor to the next line.
    slow_print("\n");

} // End of the fake_loading() function.


// The main() function is the entry point of every C program.
int main() {

    // Declare an integer variable that will store the password entered by the user.
    int password;

    // Initialize the random number generator using the current system time as a seed.
    // This helps produce different pseudo-random sequences on different runs.
    srand(time(NULL));

    // Clear the terminal before displaying the application.
    clear_screen();

    // Display a decorative separator.
    slow_print("=====================================\n");

    // Display the fictional terminal application title.
    slow_print("     TERMINAL ACCESS v1.87\n");

    // Display the fictional company name.
    slow_print("     PROPERTY OF CYBERDYNE SYS\n");

    // Display another decorative separator.
    slow_print("=====================================\n");

    // Call the function that simulates the system initialization process.
    fake_loading();

    // Ask the user to enter an access code.
    slow_print("\nENTER ACCESS CODE: ");

    // Read an integer from the keyboard and store it in the password variable.
    // The & operator provides the memory address of the password variable.
    scanf("%d", &password);

    // Check whether the entered password matches the predefined access code.
    if (password == 1987) {

        // Display a successful authentication message.
        slow_print("\nACCESS GRANTED\n");

        // Welcome the authenticated user.
        slow_print("WELCOME, OPERATOR\n\n");

        // Display the system status heading.
        slow_print("SYSTEM STATUS:\n");

        // Display a fictional CPU status.
        slow_print("CPU: ONLINE\n");

        // Display a fictional memory status.
        slow_print("MEMORY: 640K OK\n");

        // Display a fictional network connection status.
        slow_print("NETWORK: CONNECTED\n");

        // Display the heading for the random security key.
        slow_print("\nRANDOM SECURITY KEY: ");

        // Generate a pseudo-random number between 0 and 65534.
        // %04X formats the number as uppercase hexadecimal with at least four digits.
        printf("%04X\n", rand() % 65535);

        // Display the session termination message.
        slow_print("\nSESSION TERMINATED.\n");

    // If the password does not match, execute this alternative branch.
    } else {

        // Inform the user that access has been denied.
        slow_print("\nACCESS DENIED.\n");

        // Display a simulated security alert.
        slow_print("SECURITY ALERT TRIGGERED.\n");

    } // End of the if/else conditional statement.

    // Display the beginning of the shutdown sequence.
    slow_print("\nSHUTTING DOWN");

    // Repeat the loop 10 times to create another loading-style animation.
    for (int i = 0; i < 10; i++) {

        // Print one dot during each iteration.
        slow_print(".");

    } // End of the shutdown loop.

    // Display a final goodbye message.
    slow_print("\n\nGOODBYE.\n");

    // Return 0 to indicate that the program completed successfully.
    return 0;

} // End of the main() function.
