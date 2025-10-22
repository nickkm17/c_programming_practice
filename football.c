#include <stdio.h>

int main(void) {
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        if (score == 1) {
            printf("Program terminated.\n");
            break;
        }

        if (score < 0) {
            printf("Invalid score. Must be non-negative.\n");
            continue;
        }

        printf("Possible combinations of scoring plays if a team’s score is %d:\n", score);

        int td8, td7, td6, fg, safety;
        for (td8 = 0; td8 * 8 <= score; td8++) {
            for (td7 = 0; td7 * 7 + td8 * 8 <= score; td7++) {
                for (td6 = 0; td6 * 6 + td7 * 7 + td8 * 8 <= score; td6++) {
                    for (fg = 0; fg * 3 + td6 * 6 + td7 * 7 + td8 * 8 <= score; fg++) {
                        for (safety = 0; safety * 2 + fg * 3 + td6 * 6 + td7 * 7 + td8 * 8 <= score; safety++) {
                            if (td8 * 8 + td7 * 7 + td6 * 6 + fg * 3 + safety * 2 == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td8, td7, td6, fg, safety);
                            }
                        }
                    }
                }
            }
        }
    }

    return 0;
}

