#include <stdio.h>
#include "lander.h"
#include "test_lander.h"

int main(void)
{
    lander_ty lander;
    ETATest(&lander, 100, 0, 1.62, 1000, 0.02, 0);
    ETATest(&lander, 1000, 1, 1.62, 1500, 0.5, 10);
    ETATest(&lander, 87, 0, 1.62, 6000, 0.5, 2);

    return 0;
}

