#include "IgnitionNavigationComponent.h"

UIgnitionNavigationComponent::UIgnitionNavigationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Route = NULL;
    this->CurrentTarget = NULL;
    this->bHasRoute = false;
    this->IsOnRouteTimer = 2.50f;
    this->MaxRecalculationRequests = 4;
    this->SplineTracker = NULL;
}

bool UIgnitionNavigationComponent::IsArrived(float ArrivingDistance) {
    return false;
}

void UIgnitionNavigationComponent::CalculateRouteToDestination(UIgnitionNavigationTarget* NavigationTarget) {
}


