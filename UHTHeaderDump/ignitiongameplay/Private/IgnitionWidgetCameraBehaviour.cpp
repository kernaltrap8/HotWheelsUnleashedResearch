#include "IgnitionWidgetCameraBehaviour.h"

UIgnitionWidgetCameraBehaviour::UIgnitionWidgetCameraBehaviour(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FollowCameraRoll = false;
    this->MaxAngle = 0.00f;
    this->RotationFilterSpeed = 1.00f;
    this->DeactivateWidget = false;
    this->WidgetClass = NULL;
    this->ZOrder = 0;
    this->Widget = NULL;
    this->HudCanvas = NULL;
}

UUserWidget* UIgnitionWidgetCameraBehaviour::GetWidget() {
    return NULL;
}


