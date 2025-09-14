#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "MatchSystem.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONONLINE_API UMatchSystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsAccoladeEnabledByPlatform;
    
public:
    UMatchSystem();

};

