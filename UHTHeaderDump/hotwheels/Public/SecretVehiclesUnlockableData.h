#pragma once
#include "CoreMinimal.h"
#include "UnlockableData.h"
#include "SecretVehiclesUnlockableData.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API USecretVehiclesUnlockableData : public UUnlockableData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CounterToUnlock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllAvailableToUnlock;
    
    USecretVehiclesUnlockableData();

};

