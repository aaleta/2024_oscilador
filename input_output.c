#include "head.h"

/**
 * Loads the parameters of the requested spring contained in
 * 
 * data/spring_X.txt
 * 
 * where X is the number of the spring (spring_id). If the file 
 * does not exist, the function should return -1. Otherwise, it
 * should return 0.
*/
int loadParameters(int spring_id, Parameters *parameters) {
    return 0;
}

/**
 * Creates a file in the results folder with the name
 * 
 * results/evolution_ALGORITHM.txt
 * 
 * where ALGORITHM should be EULER or VERLET depending on the algorithm used. Note
 * that you can get this information using #ifdef.
 * 
 * It also writes in text format a single line that will act as header:
 * #t Ec Ep Em x v
*/
void resetFile() {
}

/**
 * Appends the state of the system into the file created with resetFile(). There
 * should be 6 values separated by a single whitespace in each line: time, 
 * kinetic energy, potential energy, mechanical energy, position, velocity. 
*/
void writeEvolution(Parameters p, double x, double v, double time) {
}