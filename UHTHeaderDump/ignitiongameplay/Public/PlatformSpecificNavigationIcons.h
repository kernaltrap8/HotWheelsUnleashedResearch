#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=EmptyDataAsset -FallbackName=EmptyDataAsset
#include "IgnitionNavigationIconOverrideParameters.h"
#include "PlatformSpecificNavigationIcons.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONGAMEPLAY_API UPlatformSpecificNavigationIcons : public UEmptyDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FIgnitionNavigationIconOverrideParameters> IconsOverrideParameters;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NavigationIconsRootPath;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> NavigationIconsLayoutOverrides;
    
    UPlatformSpecificNavigationIcons();

};

