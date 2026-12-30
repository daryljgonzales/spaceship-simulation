# Spaceship simulation

A C++ program that models three kinds of spaceship: a warbird, a starship and a cargo ship. Each one burns fuel to speed up, makes fuel from light as it travels, and reports how it's doing.

**Built by** Daryl Gonzales (propulsion system and warbird) and two teammates (payload, starship, weapons and cargo ship) for SEP101 at Seneca Polytechnic, December 2025.

## What it does

- Works out the energy needed to change speed, and turns it into fuel with E = mc²
- Makes new fuel from light during travel
- Fires torpedoes and lasers, and takes the lasers' energy from the fuel
- Prints a report for each ship: speed, distance, fuel, payload and weapons

## How it works

| Class | Built from |
|---|---|
| `Warbird` | One payload, two propulsion systems, two weapons systems |
| `Starship` | One payload, one propulsion system, one weapons system |
| `Cargo` | Two payloads, one propulsion system |

## Run it

```
g++ -std=c++17 -o fleet *.cpp
./fleet
```

## What I'd improve next

- Move the code the three ships share into a base class
- Use the same unit for distance in every report. The cargo ship uses kilometres and the others use metres
