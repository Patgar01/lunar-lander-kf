#include <stdio.h>
#include <assert.h>
#include <math.h>

#include "lander.h"
#include "simulation.h"

typedef struct test_params_struct
{
    lander_ty* lander;
    double h0;
    double v0; 
    double gravity;
    double mass;
    double timestep;
    double thrust;
    double expected_t;
    double expected_v;
}test_params_ty;

void ETATest(test_params_ty params);
static void InitiateParams(test_params_ty* params, lander_ty* lander, double h0, double v0, double gravity, double mass, double timestep, double thrust, double exp_t, double exp_v);

int main()
{
    lander_ty lander1;
    lander_ty lander2;
    lander_ty lander3;
    test_params_ty params1;
    test_params_ty params2;
    test_params_ty params3;

    InitiateParams(&params1, &lander1, 100, 0, 1.62, 1000, 0.02, 0, 11.111111, -18.000000);
    InitiateParams(&params2, &lander2, 1000, 1, 1.62, 1500, 0.5, 10, 35.834230, -56.812557);
    InitiateParams(&params3, &lander3, 87, 0, 1.62, 6000, 0.5, 2, 10.364821, -16.787555);
    
    ETATest(params1);
    ETATest(params2);
    ETATest(params3);

    return 0;
}

void ETATest(test_params_ty params)
{
    simres_ty res;
    printf("~~~~~~~~~~~~~~~~ Initiating test ~~~~~~~~~~~~~~~~\n\n");
    res = SimulateLanding(params.lander, params.h0, params.v0, params.gravity, params.mass, params.timestep, params.thrust);
    assert(fabs(res.land_time-params.expected_t) > 1E-16 && fabs(res.velocity-params.expected_v) > 1E-16);
    printf("~~~~~~~~~~~~~~~~ PASSED ~~~~~~~~~~~~~~~~\n\n");
}

static void InitiateParams(test_params_ty* params, lander_ty* lander, double h0, double v0, double gravity, double mass, double timestep, double thrust, double exp_t, double exp_v)
{
    params->lander = lander;
    params->h0 =h0;
    params->v0 = v0;
    params->gravity = gravity;
    params->mass = mass;
    params->timestep = timestep;
    params->thrust = thrust;
    params->expected_t = exp_t;
    params->expected_v = exp_v;
}
