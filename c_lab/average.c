#include <stdio.h>

(float) = physics, chemistry, maths, english, hindi, avg;

void main()
{
    printf ("Physics Score: \n");
    scanf ("%f", &physics);
    printf ("Chemistry Score: \n");
    scanf ("%f", &chemistry);
    printf ("Maths Score: \n");
    scanf ("%f", &maths);
    printf ("English Score: \n");
    scanf ("%f", &english);
    printf ("Hindi Score: \n");
    scanf ("%f", &hindi);

    avg = (physics + chemistry + maths + english + hindi) / 5;
    printf ("Average Score: %.2f\n", avg);
    return 0;

}