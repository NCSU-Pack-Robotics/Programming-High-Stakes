#pragma once
#include "../../Command.hpp"
class ToggleClamp : public InstantCommand {
public:
    ToggleClamp();
    std::string id() override;
protected:
    void execute() override;
};