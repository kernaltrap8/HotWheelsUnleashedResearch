#include "IgnitionCustomizationGraphComponent.h"
#include "Templates/SubclassOf.h"

UIgnitionCustomizationGraphComponent::UIgnitionCustomizationGraphComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CustomizationGraphClass = NULL;
    this->bStaticCustomization = false;
    this->StaticCustomization = NULL;
    this->PreviewCustomizationGraphClass = NULL;
    this->PreviewCustomization = NULL;
    this->CustomizationGraph = NULL;
}

void UIgnitionCustomizationGraphComponent::SetPreviewCustomizationGraphClass(const TSubclassOf<UIgnitionCustomizationGraph> InPreviewCustomizationGraphClass) {
}

void UIgnitionCustomizationGraphComponent::SetPreviewCustomization(const UIgnitionDataAsset* InPreviewCustomization) {
}

void UIgnitionCustomizationGraphComponent::Customize() {
}


