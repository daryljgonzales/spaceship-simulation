// Weapons: one weapons system: torpedoes and laser cannons

#ifndef _WEAPONS_H_
#define _WEAPONS_H_

class Weapons {
private:
	int numTorpedoes;
	int numLasers;
	const int MAX_TORPEDOES = 100;
	const int MAX_LASERS = 8;
	const double LASER_ENERGY_PER_SECOND = 1000000000000.0;
public:
	Weapons();
	Weapons(int numTorpedoes, int numLasers);
	bool FireTorpedoes(int numTorpedoes);
	double FireLasers(double time);
	void AddTorpedoes(int numTorpedoes);
	void AddLasers(int numLasers);
	int GetNumTorpedoes() const;
	int GetNumLasers() const;
	void Report() const;
};

#endif
