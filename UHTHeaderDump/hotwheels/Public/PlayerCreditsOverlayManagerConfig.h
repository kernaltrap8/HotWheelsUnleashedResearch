#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "Templates/SubclassOf.h"
#include "PlayerCreditsOverlayManagerConfig.generated.h"

class UPlayerCreditsOverlayWidget;

UCLASS(Blueprintable)
class HOTWHEELS_API UPlayerCreditsOverlayManagerConfig : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPlayerCreditsOverlayWidget> PlayerCreditsOverlayClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PlayerCreditsOverlayLayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlayerCreditsOverlayShowHideDelay;
    
    UPlayerCreditsOverlayManagerConfig();

};

