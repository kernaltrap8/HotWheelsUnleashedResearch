#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "TrackSequenceSplineData.h"
#include "SequenceDataHandler.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API USequenceDataHandler : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTrackSequenceSplineData> m_aTrackSplineData;
    
public:
    USequenceDataHandler();

};

