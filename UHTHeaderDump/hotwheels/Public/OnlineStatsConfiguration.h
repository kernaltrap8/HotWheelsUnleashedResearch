#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "OnlineStatConfigurationEntry.h"
#include "OnlineStatsConfiguration.generated.h"

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API UOnlineStatsConfiguration : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FOnlineStatConfigurationEntry> StatConfiguration;
    
public:
    UOnlineStatsConfiguration();

};

