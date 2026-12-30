#include <stdio.h>
#include "lander.h"
#include "simulation.h"

static void CreateLander(lander_ty* lander, double h0, double v0, double gravity, double mass);

simres_ty SimulateLanding(lander_ty* lander, double h0, double v0, double gravity, double mass, double timestep, double thrust)
{
    double t0 = 0;
    double eta = 0;
    simres_ty results;
    CreateLander(lander, h0, v0, gravity, mass);

    while(lander->state.altitude > 0)
    {
        eta = ExpectedLanding(lander, thrust);
        if(eta < timestep)
        {
            LanderStepFunc(lander, thrust, eta);
            t0 = t0 + eta;
        }
        else
        {
            LanderStepFunc(lander, thrust, timestep);
            t0 = t0 + timestep;
        }

        /* DEBUG ONLY */
        /* printf("Altitude = %f\n", lander->state.altitude);
        printf("Velocity = %f\n", lander->state.velocity);
        printf("Time = %f\n", t0);
        printf("Time to land = %f\n", eta); */

        if(eta < timestep)
        {
            break;
        }
    }

    results.land_time = t0;
    results.velocity = lander->state.velocity;

    return results;
}

static void CreateLander(lander_ty* lander, double h0, double v0, double gravity, double mass)
{
    lander->state.altitude = h0;
    lander->state.velocity = v0;
    lander->params.gravity = gravity;
    lander->params.mass = mass;
}
