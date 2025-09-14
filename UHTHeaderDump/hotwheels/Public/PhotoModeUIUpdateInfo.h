#pragma once
#include "CoreMinimal.h"
#include "EUpdateRule.h"
#include "PhotoModeUIUpdateInfo.generated.h"

USTRUCT(BlueprintType)
struct FPhotoModeUIUpdateInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUpdateRule NavBarVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUpdateRule EffectsVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUpdateRule GridVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUpdateRule FocusTargetVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUpdateRule LoadingVisible;
    
    HOTWHEELS_API FPhotoModeUIUpdateInfo();
};

