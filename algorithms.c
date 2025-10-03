#include "head.h"

/**
 * Calculates the force on the spring at the given position
*/
double forceSpring(Parameters p, double x) {
    return 0;
}

/**
 * Calculates de potential energy of the system
*/
double potentialEnergy(Parameters p, double x) {
    return 0;
}

/**
 * Calculates the kinetic energy of the system
*/
double kineticEnergy(Parameters p, double v) {
    return 0;
}

/**
 * Calculates the mechanical energy of the system
*/
double mechanicalEnergy(Parameters p, double x, double v) {
    return 0;
}

/**
 * Updates the value of the position and the velocity using Euler's algorithm
 */
void evolutionEuler(Parameters p, double *x, double *v) {
}

/**
 * Updates the value of the position and the velocity using Verlet's algorithm
 */
void evolutionVerlet(Parameters p, double *x, double *v) {
}