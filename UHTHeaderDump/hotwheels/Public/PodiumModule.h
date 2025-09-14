#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "PodiumModule.generated.h"

class AIgnitionMarkerGroup;
class ATargetPoint;

UCLASS(Blueprintable)
class HOTWHEELS_API APodiumModule : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionMarkerGroup* IgnitionMarkerGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ATargetPoint*> TargetPoints;
    
public:
    APodiumModule(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void RebuildPodium(bool bEditing);
    
};

