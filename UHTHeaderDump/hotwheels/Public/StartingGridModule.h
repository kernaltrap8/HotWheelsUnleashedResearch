#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "EStartingGridType.h"
#include "StartingGridModule.generated.h"

class AIgnitionMarkerGroup;
class ATargetPoint;

UCLASS(Blueprintable)
class HOTWHEELS_API AStartingGridModule : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EStartingGridType StartingGridType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionMarkerGroup* IgnitionMarkerGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ATargetPoint*> TargetPoints;
    
public:
    AStartingGridModule(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void RebuildStartingGrid(bool bEditing);
    
};

