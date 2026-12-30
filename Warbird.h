// Warbird: two propulsion systems, one payload, two weapons systems

#ifndef _WARBIRD_H_
#define _WARBIRD_H_

#include "Propulsion.h"
#include "Payload.h"
#include "Weapons.h"

class Warbird {
private:
	Propulsion propulsion1, propulsion2;
	Payload payload;
	Weapons weapon1, weapon2;
	double speed;
	double distance;
public:
	Warbird(double fuel1,
			double light1,
			double massPassengers,
			double massCargo,
			double massWorkstations,
			int numTorpedoes1,
			int numLasers1);
	bool ChangeSpeed(double deltaSpeed);
	void Travel(double time, double light);
	bool FireTorpedo(int numTorpedoes);
	bool FireLaser(double time);
	void GenerateReport();
};

#endif
