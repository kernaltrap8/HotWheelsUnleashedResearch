#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=LobbySorterSettings -FallbackName=LobbySorterSettings
#include "CrossplaySorterSettings.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCrossplaySorterSettings : public ULobbySorterSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CrossplayOnWeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CrossplayOffWeight;
    
    UCrossplaySorterSettings();

};

