#include "SlapBackVehicleElement.h"

USlapBackVehicleElement::USlapBackVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("SlapBackVehicleElement");
    this->Active = true;
    this->UseFullContact = false;
    this->AngVelThreshDeg = -1.00f;
    this->AlignThreshDeg = -1.00f;
    this->NormalThreshDeg = 10.00f;
    this->TimerThresh = 2.00f;
    this->SideAngSpeedDeg = 360.00f;
    this->SideLinSpeed = 250.00f;
    this->RoofAngSpeedDeg = 360.00f;
    this->RoofLinSpeed = 250.00f;
    this->DebugInfo = false;
    this->DebugDrawHits = false;
    this->DebugDrawTotImpulse = false;
    this->DebugImpulseScale = 0.00f;
    this->DebugNormalScale = 200.00f;
    this->DebugArrowSize = 50.00f;
    this->DebugLife = 1.00f;
    this->Timer = 0.00f;
}


