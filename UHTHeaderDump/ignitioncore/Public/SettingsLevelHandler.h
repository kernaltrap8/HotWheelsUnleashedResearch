#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "SettingsLevelHandler.generated.h"

class UActorComponent;

UCLASS(Blueprintable)
class IGNITIONCORE_API USettingsLevelHandler : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UActorComponent* Component;
    
    USettingsLevelHandler();

};

