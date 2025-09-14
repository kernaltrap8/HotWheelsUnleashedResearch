#include "HeadlightComponent.h"

UHeadlightComponent::UHeadlightComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->ColorControlFrontLightParamName = TEXT("ColorControl");
    this->AlphaControlFrontLightParamName = TEXT("AlphaControl");
    this->FrontHeadlightEmissiveIntensityParamName = TEXT("Emissive0_Intensity");
    this->RearLightEmissiveIntensityParamName = TEXT("Emissive1_Intensity");
    this->RearBrakeLightEmissiveIntensityParamName = TEXT("Emissive2_Intensity");
    this->ReverseLightEmissiveIntensityParamName = TEXT("Emissive3_Intensity");
    this->GaugeBackLightEmissiveIntensityParamName = TEXT("Emissive4_Intensity");
    this->FrontHeadlightEmissiveColorParamName = TEXT("Emissive0_Color");
    this->RearLightEmissiveColorParamName = TEXT("Emissive1_Color");
    this->RearBrakeEmissiveColorParamName = TEXT("Emissive2_Color");
    this->ReverseLightEmissiveColorParamName = TEXT("Emissive3_Color");
    this->GaugeBackLightEmissiveColorParamName = TEXT("Emissive4_Color");
    this->ControlParameters.AddDefaulted(2);
    this->IntensityParameters.AddDefaulted(5);
    this->ColorParameters.AddDefaulted(5);
    this->bCustomizeOnlyOnRegister = true;
    this->AlphaControlFrontLight = 1.00f;
    this->FrontHeadlightIntensity = 1.00f;
    this->RearLightIntensity = 1.00f;
    this->RearBrakeLightIntensity = 1.00f;
    this->ReverseLightIntensity = 1.00f;
    this->GaugeBackLightIntensity = 1.00f;
    this->BrakeEngagedTreshold = 0.05f;
}

void UHeadlightComponent::SetCarLightState(EHeadlightState NewHeadlightState) {
}

void UHeadlightComponent::SetCarLightBroken(EHeadlight Light, bool IsBroken) {
}

void UHeadlightComponent::SetCarFrontLightColoration(const FLinearColor& ColorMultiplier, float AlphaMultipler) {
}

void UHeadlightComponent::SetBrakeLightEnabled(bool IsEnabled) {
}

bool UHeadlightComponent::IsCarLightBroken(EHeadlight Light) {
    return false;
}

void UHeadlightComponent::Initialize() {
}


