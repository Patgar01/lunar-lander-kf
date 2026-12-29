#include "lander.h"

state_ty LanderStepFunc(lander_ty* lander, double thrust, double timestep)
{
    double forces = thrust-lander->params.gravity*lander->params.mass;
    double acceleration = forces/lander->params.mass;

    lander->state.altitude = lander->state.altitude + lander->state.velocity * timestep + (0.5*acceleration*timestep*timestep);
    lander->state.velocity = lander->state.velocity + acceleration * timestep;

    return lander->state;
}
