#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "CameraModifierQueryObject.generated.h"

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IGNITIONGAMEPLAY_API UCameraModifierQueryObject : public UObject {
    GENERATED_BODY()
public:
    UCameraModifierQueryObject();

};

