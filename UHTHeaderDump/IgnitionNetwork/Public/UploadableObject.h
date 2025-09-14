#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "UploadableObject.generated.h"

UCLASS(Abstract, Blueprintable)
class IGNITIONNETWORK_API UUploadableObject : public UObject {
    GENERATED_BODY()
public:
    UUploadableObject();

};

