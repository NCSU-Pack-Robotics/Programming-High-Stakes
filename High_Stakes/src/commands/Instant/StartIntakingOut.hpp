#pragma once
#include "../../Command.hpp"
class StartIntakingOut : public InstantCommand {
public:
    StartIntakingOut();
    std::string id() override;
protected:
    void execute() override;
};