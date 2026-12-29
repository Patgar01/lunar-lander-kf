#include <stdio.h>
#include "lander.h"

static void CreateLander(lander_ty* lander);

int main(void)
{
    lander_ty lander;
    lander_ty prev_lander;
    double t0 = 0;
    double timestep = 0.5;
    double eta = 0;

    CreateLander(&lander);
    eta = ExpectedLanding(&lander, 0);

    while(lander.state.altitude >= 1E-15)
    {
        prev_lander = lander;
        eta = ExpectedLanding(&prev_lander, 0);
        if(eta < timestep)
        {
            timestep = eta;
        }

        LanderStepFunc(&lander, 0, timestep);
        t0 = t0 + timestep;

        printf("Altitude = %f\n", lander.state.altitude);
        printf("Velocity = %f\n", lander.state.velocity);
        printf("Time = %f\n", t0);
        printf("Time to land = %f\n", eta);
    }

    return 0;
}

static void CreateLander(lander_ty* lander)
{
    lander->state.altitude = 100;
    lander->state.velocity = 0;
    lander->params.gravity = 1.62;
    lander->params.mass = 1000;
}
