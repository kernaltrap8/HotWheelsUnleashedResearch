#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "UnlockableConstants.generated.h"

class UUnlockableData;

UCLASS(Blueprintable)
class HOTWHEELS_API UUnlockableConstants : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FName, UUnlockableData*> Achievements;
    
    UUnlockableConstants();

};

