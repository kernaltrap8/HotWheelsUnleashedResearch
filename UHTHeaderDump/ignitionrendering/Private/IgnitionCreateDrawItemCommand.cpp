#include "IgnitionCreateDrawItemCommand.h"
#include "IgnitionCanvasTriangleItemWrapper.h"

UIgnitionCreateDrawItemCommand::UIgnitionCreateDrawItemCommand() {
    this->Output = CreateDefaultSubobject<UIgnitionCanvasTriangleItemWrapper>(TEXT("DrawItem"));
}

void UIgnitionCreateDrawItemCommand::Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionCreateDrawItemParameters InCreateDrawItemParameters) {
}


