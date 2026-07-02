#include <stdio.h>
int main()
{
    int count = 5;
    int scores[5] = {80, 75, 90, 65, 59};

    for (int i = 0; i < count; i++){
        char grade;
        if (scores[i] >= 80){
            grade = 'A';
        }else if (scores[i] >= 70){
            grade = 'B';
        }
        else if (scores[i] >= 60){
            grade = 'C';
        }else if (scores[i] >= 50){
            grade = 'D';
        }else{
            grade = 'F';
        }
        printf("Student %d: Score = %d, Grade = %c\n", i + 1, scores[i], grade);
    }
    return 0;
}