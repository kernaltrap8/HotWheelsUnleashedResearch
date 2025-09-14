#include "IgnitionProjectorSetCommand.h"
#include "IgnitionProjectorsWrapper.h"

UIgnitionProjectorSetCommand::UIgnitionProjectorSetCommand() {
    this->Output = CreateDefaultSubobject<UIgnitionProjectorsWrapper>(TEXT("OutputProjectors"));
}

void UIgnitionProjectorSetCommand::Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionProjectorSetParameters InProjectorSetParameters) {
}


