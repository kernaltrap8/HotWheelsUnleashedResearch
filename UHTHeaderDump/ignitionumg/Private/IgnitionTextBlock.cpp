#include "IgnitionTextBlock.h"

UIgnitionTextBlock::UIgnitionTextBlock() {
    this->localizedText = true;
    this->TextCase = ETextCase::ENormal;
}

void UIgnitionTextBlock::InvalidateTextBlockLayoutAndVolatility() {
}

FText UIgnitionTextBlock::GetUnresolvedText() {
    return FText::GetEmpty();
}

FText UIgnitionTextBlock::GetResolvedText() {
    return FText::GetEmpty();
}

TEnumAsByte<ETextJustify::Type> UIgnitionTextBlock::GetJustification() const {
    return ETextJustify::Left;
}

void UIgnitionTextBlock::ClearArguments() {
}

void UIgnitionTextBlock::AddArgument(const FString& ArgumentName, FText ArgumentValue) {
}


