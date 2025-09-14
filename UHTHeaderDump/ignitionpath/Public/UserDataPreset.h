#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "UserDataPreset.generated.h"

class UIgnitionPathUserDataObject;

USTRUCT(BlueprintType)
struct IGNITIONPATH_API FUserDataPreset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionPathUserDataObject* Instance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionPathUserDataObject> Type;
    
    FUserDataPreset();
};

