#include "acequia_manager.h"
#include "gate_controller.h"
#include <iostream>



void solveProblems(WaterManager& manager)
{
	GateController* ctrl = manager.getController(); 
    if (!ctrl) return;

    // Continue controlling the gates until everyone has enough water or the step limit is reached.
    while (!manager.allResidentsSatisfied() && manager.hasStepsRemaining()) 
    {
        for (const Resident* resident : manager.getResidents()) {
            if (!resident) continue;

            // Match each resident to the turnout that supplies them.
            const std::string& turnoutId =
                resident->getName() == "Res_1A" ? "TO-1A" :
                resident->getName() == "Res_1B" ? "TO-1B" :
                resident->getName() == "Res_1C" ? "TO-1C" :
                resident->getName() == "Res_2A" ? "TO-2A" :
                resident->getName() == "Res_2B" ? "TO-2B" : "TO-3A";

            // Close a turnout after its resident is satisfied; otherwise keep it partly open.
            if (resident->isSatisfied())
                ctrl->closeGate(turnoutId);
            else
                ctrl->setOpening(turnoutId, 0.35);
        }

        // Check whether the downstream reaches still need water.
        bool reach2Satisfied = true;
        bool reach3Satisfied = true;

        for (const Resident* resident : manager.getResidents()) {
            if (!resident) continue;
            if (resident->getName() == "Res_2A" ||
                resident->getName() == "Res_2B")
                reach2Satisfied = reach2Satisfied && resident->isSatisfied();
            if (resident->getName() == "Res_3A")
                reach3Satisfied = reach3Satisfied && resident->isSatisfied();
        }

        // CHK-1 supplies Reach 2, so close it when both Reach 2 residents are satisfied.
        if (reach2Satisfied)
            ctrl->closeGate("CHK-1");
        else
            ctrl->setOpening("CHK-1", 1.0);

        // CHK-2 supplies Reach 3, so close it when its resident is satisfied.
        if (reach3Satisfied)
            ctrl->closeGate("CHK-2");
        else
            ctrl->setOpening("CHK-2", 1.0);

        // Show the current network state, then advance the simulation by one time step.
        manager.printNetworkReport();
        manager.step();
    }
}

