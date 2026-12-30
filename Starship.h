// Starship: one propulsion system, one payload, one weapons system

#ifndef _STARSHIP_H_
#define _STARSHIP_H_

#include "Propulsion.h"
#include "Payload.h"
#include "Weapons.h"

class Starship {
private:
	Propulsion propulsion1;
	Payload payload1;
	Weapons weapon1;
	double speed;
	double distance;
public:
	Starship(double fuel,
		double light,
		double massPassengers,
		double massCargo,
		double massWorkstations,
		int numTorpedoes,
		int numLasers);
	bool ChangeSpeed(double deltaSpeed);
	void Travel(double time, double light);
	bool FireTorpedo(int numTorpedoes);
	bool FireLaser(double time);
	void GenerateReport();
};

#endif
