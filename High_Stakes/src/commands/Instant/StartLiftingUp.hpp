#pragma once
#include "../../Command.hpp"

class StartLiftingUp : public InstantCommand {
public:
    StartLiftingUp();
    std::string id() override;
protected:
    void execute() override;
};