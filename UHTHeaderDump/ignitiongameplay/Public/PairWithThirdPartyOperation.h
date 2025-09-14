#pragma once
#include "CoreMinimal.h"
#include "IgnitionLoginOperation.h"
#include "PairWithThirdPartyOperation.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UPairWithThirdPartyOperation : public UIgnitionLoginOperation {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ThirdPartyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShouldCheckifAlreadyPaired;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogInvalidCodeId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName DialogCodeAlreadyInUseId;
    
public:
    UPairWithThirdPartyOperation();

};

