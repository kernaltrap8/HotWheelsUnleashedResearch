#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionumg -ObjectName=ItemModel -FallbackName=ItemModel
#include "BlockedPlayerItemModel.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class HOTWHEELS_API UBlockedPlayerItemModel : public UItemModel {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> ProfilePlatformIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ProfileDisplayName;
    
public:
    UBlockedPlayerItemModel();

};

