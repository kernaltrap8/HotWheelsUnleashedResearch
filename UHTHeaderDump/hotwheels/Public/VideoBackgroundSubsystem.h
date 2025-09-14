#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=LocalPlayerSubsystem -FallbackName=LocalPlayerSubsystem
#include "VideoBackgroundSubsystem.generated.h"

class UMenuCarAnimationBackground;
class UVideoBackground;

UCLASS(Blueprintable)
class HOTWHEELS_API UVideoBackgroundSubsystem : public ULocalPlayerSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UVideoBackground> VideoBackground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMenuCarAnimationBackground> CarAnimationBackground;
    
public:
    UVideoBackgroundSubsystem();

};

