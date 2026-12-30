// Sends one of each ship on the same short trip and prints how they are doing

#include <iostream>
#include "Cargo.h"
#include "Starship.h"
#include "Warbird.h"

using namespace std;

int main() {
	// fuel (kg), light level, passengers (kg), cargo (kg), workstations (kg), torpedoes, lasers
	Warbird warbird(800, 0.2, 20000, 60000, 2500, 40, 4);
	Starship starship(900, 0.2, 80000, 200000, 9000, 60, 3);
	Cargo cargo(1000, 0.2, 500000, 2000000, 8000);

	const double speedUp = 3000000.0;	// metres per second
	const double hour = 3600.0;		// seconds

	cout << "Speeding up" << endl;
	if (!warbird.ChangeSpeed(speedUp)) cout << "The warbird needs more fuel" << endl;
	if (!starship.ChangeSpeed(speedUp)) cout << "The starship needs more fuel" << endl;
	if (!cargo.ChangeSpeed(speedUp)) cout << "The cargo ship needs more fuel" << endl;

	cout << "Travelling for two hours" << endl;
	warbird.Travel(2 * hour, 0.01);
	starship.Travel(2 * hour, 0.01);
	cargo.Travel(2 * hour, 0.01);

	cout << "Target practice" << endl << endl;
	if (!warbird.FireTorpedo(7)) cout << "The warbird is out of torpedoes" << endl;
	if (!starship.FireLaser(30)) cout << "The starship needs more fuel for its lasers" << endl;

	warbird.GenerateReport();
	starship.GenerateReport();
	cargo.GenerateReport();
	return 0;
}
