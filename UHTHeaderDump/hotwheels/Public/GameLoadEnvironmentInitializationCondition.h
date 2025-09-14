#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=StreamingFlushedInitializationCondition -FallbackName=StreamingFlushedInitializationCondition
#include "GameLoadEnvironmentInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UGameLoadEnvironmentInitializationCondition : public UStreamingFlushedInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> LevelsToLoad;
    
public:
    UGameLoadEnvironmentInitializationCondition();

};

