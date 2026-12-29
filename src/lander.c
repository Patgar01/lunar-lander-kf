#include "lander.h"

static double AccelerationCalc(double thrust, double gravity, double mass);

state_ty LanderStepFunc(lander_ty* lander, double thrust, double timestep)
{
    double acceleration = AccelerationCalc(thrust, lander->params.gravity, lander->params.mass);

    lander->state.altitude = lander->state.altitude + lander->state.velocity * timestep + (0.5*acceleration*timestep*timestep);
    lander->state.velocity = lander->state.velocity + acceleration * timestep;

    return lander->state;
}

static double AccelerationCalc(double thrust, double gravity, double mass)
{
    return (thrust-gravity*mass)/mass;
}
