#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "EEventType.h"
#include "GameActivityOnlineData.h"
#include "GameActivityDataAsset.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameActivityDataAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, FGameActivityOnlineData> OnlineActivity;
    
    UGameActivityDataAsset();

};

