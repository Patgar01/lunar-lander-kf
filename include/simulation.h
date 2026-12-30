#ifndef SIM_H
#define SIM_H

#include "lander.h"

typedef struct simulation_result
{
    double land_time;
    double velocity;
}simres_ty;

simres_ty SimulateLanding(lander_ty* lander, double h0, double v0, double gravity, double mass, double timestep, double thrust);

#endif /*SIM_H*/
