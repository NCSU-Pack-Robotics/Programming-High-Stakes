#pragma once
#include "../../Command.hpp"

class StopIntaking : public InstantCommand {
public:
    StopIntaking();
    std::string id() override;
protected:
    void execute() override;
};
