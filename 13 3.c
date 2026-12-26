#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct student
{
    char name[20];
    int telugu;
    int english;
    int hindi;
    int maths;
    int science;
    int social;
};
int main(int argc, char *argv[])
{
    struct student s;
    int total;
    if(argc!=8)
    {
        printf("Enter name and 6 subject marks");
        return 1;
    }
    s.telugu = atoi(argv[2]);
    s.english = atoi(argv[3]);
    s.hindi = atoi(argv[4]);
    s.maths = atoi(argv[5]);
    s.science = atoi(argv[6]);
    s.social = atoi(argv[7]);
    total = s.telugu + s.english + s.hindi +
            s.maths + s.science + s.social;
    printf("Student details=\n");
    printf("name=%s\n", s.name);
    printf("telugu=%d\n", s.telugu);
    printf("english=%d\n", s.english);
    printf("hindi=%d\n", s.hindi);
    printf("maths=%d\n", s.maths);
    printf("science=%d\n", s.science);
    printf("social=%d\n", s.social);
    printf("total marks=%d", total);
    return 1;
}