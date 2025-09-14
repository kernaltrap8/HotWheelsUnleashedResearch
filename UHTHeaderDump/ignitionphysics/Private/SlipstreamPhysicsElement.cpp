#include "SlipstreamPhysicsElement.h"

USlipstreamPhysicsElement::USlipstreamPhysicsElement() {
    this->ElementName = TEXT("SlipstreamPhysicsElement");
    this->SlipstreamPersistence = 0.00f;
    this->SlipstreamMaxDistance = 100.00f;
    this->SlipstreamFactor = 0.95f;
    this->SlipstreamDistanceFactor = 0.05f;
    this->SlipstreamDistanceExponent = 1.00f;
    this->SlipstreamSideDistanceFactor = 1.50f;
    this->SlipstreamSideDistanceExponent = 2.00f;
    this->bSlipstreamUseVehicleWidth = false;
    this->SlipstreamMultiplier = 1.00f;
}


