#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "IgnitionNavigationTarget.generated.h"

class AActor;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionNavigationTarget : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* TargetReference;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector TargetLocation;
    
    UIgnitionNavigationTarget();

    UFUNCTION(BlueprintCallable)
    FVector GetNavigationTargetLocation(AActor*& Actor);
    
};

