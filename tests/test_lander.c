#include <stdio.h>
#include "lander.h"
#include "test_lander.h"
#include "simulation.h"


void ETATest(lander_ty* lander, double h0, double v0, double gravity, double mass, double timestep, double thrust)
{
    printf("~~~~~~~~~~~~~~~~ Initiating test ~~~~~~~~~~~~~~~~\n\n");
    SimulateLanding(lander, h0, v0, gravity, mass, timestep, thrust);
    printf("~~~~~~~~~~~~~~~~ Test over ~~~~~~~~~~~~~~~~\n\n");
}
