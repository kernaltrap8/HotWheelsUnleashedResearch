#include "IgnitionRichTextBlock.h"

UIgnitionRichTextBlock::UIgnitionRichTextBlock() : URichTextBlock(FObjectInitializer::Get()) {
    this->localizedText = true;
}

void UIgnitionRichTextBlock::InvalidateTextBlockLayoutAndVolatility() {
}

FText UIgnitionRichTextBlock::GetUnresolvedText() {
    return FText::GetEmpty();
}

FText UIgnitionRichTextBlock::GetResolvedText() {
    return FText::GetEmpty();
}

TEnumAsByte<ETextJustify::Type> UIgnitionRichTextBlock::GetJustification() const {
    return ETextJustify::Left;
}

void UIgnitionRichTextBlock::ClearArguments() {
}

void UIgnitionRichTextBlock::AddArgument(const FString& ArgumentName, FText ArgumentValue) {
}


