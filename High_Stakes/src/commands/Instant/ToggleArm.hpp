#pragma once
#include "../../Command.hpp"
class ToggleArm : public InstantCommand {
public:
    ToggleArm();
    std::string id() override;
protected:
    void execute() override;
};