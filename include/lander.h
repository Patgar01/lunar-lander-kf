#ifndef LANDER_H
#define LANDER_H

typedef struct state
{
    double altitude;        /*m - up is positive*/
    double velocity;        /*m/s*/
}state_ty;

typedef struct parameters
{
    double gravity;     /*m/s^2 - positive gravity is down*/
    double mass;        /*kg*/
}parameters_ty;

typedef struct lander
{
    state_ty state;
    parameters_ty params;
}lander_ty;

void LanderStepFunc(lander_ty* lander, double thrust, double timestep);
double ExpectedLanding(const lander_ty* lander, double thrust);

#endif /* LANDER_H */
