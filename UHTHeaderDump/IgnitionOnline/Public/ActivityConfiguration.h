#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "ActivityConfigurationData.h"
#include "ActivityConfiguration.generated.h"

UCLASS(Blueprintable)
class IGNITIONONLINE_API UActivityConfiguration : public UDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ActivityNameSeparator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FActivityConfigurationData> ActivitiesConfigurationData;
    
public:
    UActivityConfiguration();

};

