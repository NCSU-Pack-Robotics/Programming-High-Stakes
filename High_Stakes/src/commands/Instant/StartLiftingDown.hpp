#pragma once
#include "../../Command.hpp"
class StartLiftingDown : public InstantCommand {
public:
    StartLiftingDown();
    std::string id() override;
protected:
    void execute() override;
};