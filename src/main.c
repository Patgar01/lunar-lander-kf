#include <stdio.h>
#include <stdlib.h>
#include "lander.h"

int main()
{
    lander_ty* lander = malloc(sizeof(lander_ty));
    state_ty ret_state;
    double t0 = 0;
    double timestep = 0.5;

    while(lander->state.altitude > 0)
    {
        ret_state = LanderStepFunc(lander->state, lander->params, 0, timestep);
        t0 = timestep;

        printf("Altitude = %f\n", ret_state.altitude);
        printf("Velocity = %f\n", ret_state.velocity);
        printf("Time = %f\n", t0);
    }

    return 0;
}
