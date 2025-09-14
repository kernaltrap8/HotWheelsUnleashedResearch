#include "IgnitionAIFSMConfig.h"
#include "IgnitionAIStrategy.h"

UIgnitionAIFSMConfig::UIgnitionAIFSMConfig() {
    this->AIStrategyClass = UIgnitionAIStrategy::StaticClass();
}


