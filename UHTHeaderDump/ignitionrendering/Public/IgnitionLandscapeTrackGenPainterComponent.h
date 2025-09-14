#pragma once
#include "CoreMinimal.h"
#include "IgnitionLandscapeTrackPainterComponent.h"
#include "IgnitionTrackInfoDataPostProcessor.h"
#include "IgnitionLandscapeTrackGenPainterComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UIgnitionLandscapeTrackGenPainterComponent : public UIgnitionLandscapeTrackPainterComponent, public IIgnitionTrackInfoDataPostProcessor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StartingGrid_Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Crossing_Tag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Sand_Tag;
    
public:
    UIgnitionLandscapeTrackGenPainterComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

