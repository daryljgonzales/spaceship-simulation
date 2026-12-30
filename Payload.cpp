// Payload: what a ship carries: passengers, cargo and workstations

#include "Payload.h"
#include <iostream>

using namespace std;

Payload::Payload() {
	massPassengers = 0.0;
	massCargo = 0.0;
	massWorkstations = 0.0;
}

Payload::Payload(double massPassengers, double massCargo, double massWorkstations) {
	// Set negative mass to zero instead
	if (massPassengers >= 0) this->massPassengers = massPassengers;
	else this->massPassengers = 0.0;
	if (massCargo >= 0) this->massCargo = massCargo;
	else this->massCargo = 0.0;
	if (massWorkstations >= 0) this->massWorkstations = massWorkstations;
	else this->massWorkstations = 0.0;

}

double Payload::GetMassPassengers() const {
	return massPassengers;
}

double Payload::GetMassCargo() const {
	return massCargo;
}

double Payload::GetMassWorkstations() const {
	return massWorkstations;
}

double Payload::GetTotalMass() const {
	return massPassengers + massCargo + massWorkstations;
}

void Payload::AddPassengers(double massPassengers){
	this->massPassengers += massPassengers;
}

void Payload::AddCargo(double massCargo) {
	this->massCargo += massCargo;
}

void Payload::AddWorkstations(double massWorkstations) {
	this->massWorkstations += massWorkstations;
}

void Payload::Report() const {
	cout.precision(2);
	cout.setf(ios::fixed);
	cout << "Payload: mass of passengers: " << massPassengers << " kg, mass of cargo : " << massCargo << " kg, mass of workstations : " << massWorkstations << " kg." << endl;
}
