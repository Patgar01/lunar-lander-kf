#include <stdio.h>
#include "lander.h"

static void CreateLander(lander_ty* lander);

int main(void)
{
    lander_ty lander;
    state_ty ret_state;
    double t0 = 0;
    double timestep = 0.0001;

    CreateLander(&lander);

    while(lander.state.altitude > 0)
    {
        ret_state = LanderStepFunc(&lander, 0, timestep);
        t0 = t0 + timestep;
        lander.state = ret_state;

        printf("Altitude = %f\n", ret_state.altitude);
        printf("Velocity = %f\n", ret_state.velocity);
        printf("Time = %f\n", t0);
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
