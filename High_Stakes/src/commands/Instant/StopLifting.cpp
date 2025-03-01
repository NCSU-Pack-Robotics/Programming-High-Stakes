#include "StopLifting.hpp"

#include "../../subystems/Lift.hpp"

StopLifting::StopLifting() {
}

void StopLifting::execute() {
    Lift& lift = AbstractSubsystem::get_instance<Lift>();

    lift.set_drive_power(0);
}

std::string StopLifting::id() {
    return "Stop Lifting";
}