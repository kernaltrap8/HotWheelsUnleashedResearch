#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "GameLoadTrackFromRawDataCondition.generated.h"

class ATrackEditor;

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameLoadTrackFromRawDataCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATrackEditor* TrackEditor;
    
public:
    UGameLoadTrackFromRawDataCondition();

};

