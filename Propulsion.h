// Propulsion: one propulsion system: fuel, light level, and the energy it can supply

#ifndef _PROPULSION_H_
#define _PROPULSION_H_

class Propulsion {
private:
	double fuel;
	const double MAX_FUEL = 1000.00;
	const double SPEED_OF_LIGHT = 299792458.0;
	double light;
	double LightToFuel(double time);
public:
	Propulsion();
	Propulsion(double fuel, double light);
	bool ConsumeFuel(double energy);
	void AddFuel(double fuel);
	void GenerateFuel(double time);
	void SetLightLevel(double light);
	void Report() const;
};

#endif
