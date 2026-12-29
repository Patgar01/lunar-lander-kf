#include <math.h>

#include "lander.h"

static double AccelerationCalc(double thrust, double gravity, double mass);
static double TimeToGround(double h0, double v0, double a0);

void LanderStepFunc(lander_ty* lander, double thrust, double timestep)
{
    double acceleration = AccelerationCalc(thrust, lander->params.gravity, lander->params.mass);

    lander->state.altitude = lander->state.altitude + lander->state.velocity * timestep + (0.5*acceleration*timestep*timestep);
    lander->state.velocity = lander->state.velocity + acceleration * timestep;
}

double ExpectedLanding(lander_ty* lander, double thrust)
{
    return TimeToGround(lander->state.altitude, lander->state.velocity, AccelerationCalc(thrust, lander->params.gravity, lander->params.mass));
}

static double AccelerationCalc(double thrust, double gravity, double mass)
{
    return (thrust-gravity*mass)/mass;
}

static double TimeToGround(double h0, double v0, double a0)
{
    double a = 0.5 * a0;
    double b = v0;
    double c = h0;

    if(a0 < 1E-6 && a0 > -1E-6)    
    {
        return -c/b;
    }

    return (-b-sqrt(b*b - 4*a*c))/(2*a);
}
