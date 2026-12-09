# Acequia Water Manager Simulator

## Student's Role for Completing Project 3

### The Coding Exercise

**Objective:**
Each student will contribute a sequence of logic regarding the control of the check gates and turnout gates.

The goal is for each student to write a full function of gate decisions that will provide every resident with sufficient water based on that resident's water demand. Once every resident receives sufficient water OR the max amount of step is reached (100 steps), then simulation will stop and evaluate for a score. 

Please take a look at the StudentSolution.cpp file for an example of how to interact with the function provided from the Gate Controller class. You will primarily write the logic for open and closing gates at particular states of the residents or particular time steps. The examples in StudentSolution.cpp includes a case where the gates are modified under a particular time step condition. 

This is only one way to think about controlling the gates' behavior. Another way could be getting an update from when the Resident's along a canal path have enough water and then open the check gates to the next segment of the water. The choice is yours and you are welcome to create any helper functions that inform the gate decisions. 

**Note: you are only allowed to use functions from Gate Controller or helper functions you designed inside StudentSolution.cpp.**


### The Powerpoint Presentation
In addition to the coding exercise, we are requesting that you submit a brief 3 slide PowerPoint Presentation that highlights 2-3 observations you and your group members tracked during the field trip. This will regard any observations from your field site with with pictures and a few statements on how that could inform a realistic simulation. Please zip the powerpoint along with your code. 


## How to Run the Simulator

### Seeing the Initial State of Residents

1. Compile the .cpp files (even if you have not written any code to StudentSolution.cpp)
```bash
g++ -std=c++17 SimulatorMain.cpp StudentSolution.cpp -o sim
```
2. Run the executable with no additional command arguments. (use ./sim.exe if using Windows)
```bash
./sim 
```

### Evaluating Your Solution After Writing into StudentSolution.cpp

1. Compile the .cpp files (incuding your code solution in StudentSolution.cpp)
```bash
g++ -std=c++17 SimulatorMain.cpp StudentSolution.cpp -o sim
```


2. Run the executable, but with an additional command argument "run" 
```bash
./sim run
```

## The Topology of the Simulation

From the class trip, we visited a local acequia in the South Valley. From that visit, we were informed of two gates used to control the flow of water in the canal. 
1. Check Gate: the larger gate that controls water pressure along the canal path. 
2. Turn out: the smaller gate that controls moving water from the canal to the resident

For this exercise, the map of this simulation is a basic linear canal that contains 2 check gates AND 6 turnouts that feed to the 6 residents. There is also a head gate that is independently controlled by the simulation that connects the river to canal (you do not need to control that gate, but is of optional use).

The map current would look like this:
        
HG-0 ---TO-1A---TO-1B---TO-1C----> HG-1-----TO-2A----TO-2B----> HG-2----TO-3A---->



## Scoring in the Simulation

