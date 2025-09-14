#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionClientPlatform.h"
#include "IgnitionClientPlatformSettings.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Engine)
class IGNITIONCORE_API UIgnitionClientPlatformSettings : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionClientPlatform> ClientPlatforms;
    
public:
    UIgnitionClientPlatformSettings();

};

