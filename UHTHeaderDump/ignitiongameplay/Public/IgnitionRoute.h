#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
#include "IgnitionMarkerGroup.h"
#include "RouteSection.h"
#include "IgnitionRoute.generated.h"

class USceneComponent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionRoute : public AIgnitionMarkerGroup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsClosedLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FRouteSection> RouteSections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RouteLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector StartPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector FinishPosition;
    
    AIgnitionRoute(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<USceneComponent*> GetCheckpoints();
    
    UFUNCTION(BlueprintCallable)
    bool CreateRouteFromWorldLocations(FVector StartingLocation, FVector FinishLocation);
    
    UFUNCTION(BlueprintCallable)
    bool CreateRoute(FName StartingLocationTag, FName FinishLocationTag);
    
};

