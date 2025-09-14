#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionAudioWwiseFlexManagerBankEntry.h"
#include "IgnitionAudioWwiseFlexManager.generated.h"

UCLASS(Blueprintable)
class AIgnitionAudioWwiseFlexManager : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAudioWwiseFlexManagerBankEntry> BankEntries;
    
public:
    AIgnitionAudioWwiseFlexManager(const FObjectInitializer& ObjectInitializer);

};

