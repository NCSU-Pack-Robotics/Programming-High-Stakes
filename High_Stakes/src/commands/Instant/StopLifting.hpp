#pragma once
#include "../../Command.hpp"
class StopLifting : public InstantCommand {
public:
    StopLifting();
    std::string id() override;
protected:
    void execute() override;
};