#include "lander.h"

state_ty LanderStepFunc(state_ty state, parameters_ty params, double thrust, double timestep)
{
    double forces = thrust-params.gravity*params.mass;
    double acceleration = forces/params.mass;

    state.altitude = state.altitude + state.velocity * timestep + (0.5*acceleration*timestep*timestep);
    state.velocity = state.velocity + acceleration * timestep;

    return state;
}
