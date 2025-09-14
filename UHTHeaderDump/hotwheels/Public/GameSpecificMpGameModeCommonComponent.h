#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=MpGameModeCommonComponent -FallbackName=MpGameModeCommonComponent
#include "ErrorCodeEventDelegate.h"
#include "GameSpecificMpGameModeCommonComponent.generated.h"

class UGameSpecificMpGameModeCommonComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameSpecificMpGameModeCommonComponent : public UMpGameModeCommonComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FErrorCodeEvent OnDownloadTrackFailure;
    
    UGameSpecificMpGameModeCommonComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UGameSpecificMpGameModeCommonComponent* GetGameSpecificMpGameModeCommonComponent(const UObject* WorldContextObject);
    
};

