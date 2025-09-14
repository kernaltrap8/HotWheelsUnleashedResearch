#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "BPUniqueNetId.h"
#include "PlayerProperty.generated.h"

class UBPVariant;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UPlayerProperty : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FBPUniqueNetId Player;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    UBPVariant* Data;
    
    UPlayerProperty();

};

