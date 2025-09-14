#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Color -FallbackName=Color
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameModeBase -FallbackName=GameModeBase
#include "OnScreenshotCapturedCalledDelegateDelegate.h"
#include "ScreenshotGameMode.generated.h"

UCLASS(Blueprintable, NonTransient)
class IGNITIONTOOLS_API AScreenshotGameMode : public AGameModeBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnScreenshotCapturedCalledDelegate OnScreenshotCapturedCalled;
    
    AScreenshotGameMode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnScreenshotCaptured(int32 Width, int32 Height, const TArray<FColor>& Colors);
    
};

