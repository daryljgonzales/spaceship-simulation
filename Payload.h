// Payload: what a ship carries: passengers, cargo and workstations

#ifndef _PAYLOAD_H_
#define _PAYLOAD_H_

class Payload {
private:
	double massPassengers;
	double massCargo;
	double massWorkstations;
public:
	Payload();
	Payload(double massPassengers, double massCargo, double massWorkstations);
	double GetMassPassengers() const;
	double GetMassCargo() const;
	double GetMassWorkstations() const;
	double GetTotalMass() const;
	void AddPassengers(double massPassengers);
	void AddCargo(double massCargo);
	void AddWorkstations(double massWorkstations);
	void Report() const;
};

#endif 
