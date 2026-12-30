// Starship: one propulsion system, one payload, one weapons system

#include "Starship.h"
#include <iostream>

using namespace std;

Starship::Starship(double fuel,
	double light,
	double massPassengers,
	double massCargo,
	double massWorkstations,
	int numTorpedoes,
	int numLasers) 
	: speed(0.0),
	distance(0.0),
	propulsion1(fuel, light),
	payload1(massPassengers, massCargo, massWorkstations),
	weapon1(numTorpedoes, numLasers) {}

bool Starship::ChangeSpeed(double deltaSpeed) {
	bool ret = false;
	double energyRequired = 0.0;
	double newSpeed = speed + deltaSpeed;
	if (newSpeed < 0.0) {
		speed = 0.0;
		ret = true;
	}
	else {
		// The speed only changes if there is enough fuel for it
		energyRequired = 0.5 * payload1.GetTotalMass() * (deltaSpeed * deltaSpeed);
		if (propulsion1.ConsumeFuel(energyRequired)) {
			speed = newSpeed;
			ret = true;
		}
	}
	return ret;
}

void Starship::Travel(double time, double light) {
	if (light >= 0.0 && light <= 1.0 && time >= 0) {
		propulsion1.SetLightLevel(light);
		propulsion1.GenerateFuel(time);
		distance = distance + speed * time;
	}
}

bool Starship::FireTorpedo(int numTorpedoes) {
	bool ret = false;
	ret = weapon1.FireTorpedoes(numTorpedoes);
	return ret;
}

bool Starship::FireLaser(double time) {
	bool ret = false;
	double energyRequired = 0.0;
	// No need to check for time > 0 because FireLasers already handles this
	// and will return 0.0 energy required for negative time
	energyRequired = weapon1.FireLasers(time);
	ret = propulsion1.ConsumeFuel(energyRequired);
	return ret;
}

void Starship::GenerateReport() {
	cout.precision(2);
	cout.setf(ios::fixed);
	cout << "The starship is travelling at " << speed << " m/s and has travelled " << distance << " m." << endl;
	propulsion1.Report();
	payload1.Report();
	weapon1.Report();
	cout << endl;
}
