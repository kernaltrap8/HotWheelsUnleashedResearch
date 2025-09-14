#include "DestructibleMeshComponent.h"

UDestructibleMeshComponent::UDestructibleMeshComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DestructibleMeshSocketName = TEXT("Destructible_Part_Socket");
}

void UDestructibleMeshComponent::OnMeshFracture(const FVector& HitPoint, const FVector& HitDirection) {
}


