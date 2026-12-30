#include <stdio.h>
#include "lander.h"
#include "simulation.h"

int main(void)
{
    lander_ty lander;
    simres_ty res1 = SimulateLanding(&lander, 100, 0, 1.62, 1000, 0.02, 0);
    simres_ty res2 = SimulateLanding(&lander, 1000, 1, 1.62, 1500, 0.5, 10);
    simres_ty res3 = SimulateLanding(&lander, 87, 0, 1.62, 6000, 0.5, 2);

    printf("Results are:\nVelocity: %f\nLanding time= %f\n\n", res1.velocity, res1.land_time);
    printf("Results are:\nVelocity: %f\nLanding time= %f\n\n", res2.velocity, res2.land_time);
    printf("Results are:\nVelocity: %f\nLanding time= %f\n\n", res3.velocity, res3.land_time);

    return 0;
}

