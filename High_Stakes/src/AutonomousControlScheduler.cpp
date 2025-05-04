#include "AutonomousControlScheduler.hpp"

#include "asset.hpp"
#include "commands/Default/MoveLadyBrownPosition.hpp"
#include "commands/Default/TurnAround.hpp"
#include "commands/DriveStraight.hpp"
#include "commands/Instant/SetReversed.hpp"
#include "commands/Instant/ToggleArm.hpp"
#include "commands/PPIntakeLift.hpp"
#include "commands/PurePursuit.hpp"
#include "subystems/Clamp.hpp"
#include "subystems/LadyBrown.hpp"
#include "subystems/Lift.hpp"
#include "commands/Instant/StartIntakingIn.hpp"
#include "commands/Instant/StartLiftingUp.hpp"

// Global paths defined here
ASSET(rushCenterFromLeft_txt)
ASSET(pathPart0_txt);
ASSET(pathPart1_txt);
ASSET(pathPart2_txt);
ASSET(pathPart3_txt);



using namespace std;

AutonomousControlScheduler::AutonomousControlScheduler(): ChainCommand({}) {
    Clamp& clamp = AbstractSubsystem::get_instance<Clamp>();
    Lift& lift = AbstractSubsystem::get_instance<Lift>();
    Intake& intake = AbstractSubsystem::get_instance<Intake>();
    Drivetrain& drivetrain = AbstractSubsystem::get_instance<Drivetrain>();
    LadyBrown& lady_brown = AbstractSubsystem::get_instance<LadyBrown>();

    // Add commands to the chain here
    #if THINK
    add_command_and(make_unique<StartIntakingIn>()).
    add_command_and(make_unique<StartLiftingUp>()).
    add_command_and(make_unique<PurePursuit>(pathPart0_txt)).
    add_command_and(make_unique<SetReversed>(true)).
    add_command_and(make_unique<PurePursuit>(pathPart1_txt)).
    add_command_and(make_unique<ToggleClamp>());


    #elif DO
    add_command_and(make_unique<PurePursuit>(pathPart0_txt));


    #endif
}

void AutonomousControlScheduler::initialize() {
    drivetrain.initialize();
}

void AutonomousControlScheduler::shutdown() {
    drivetrain.set_braking(true);
}
