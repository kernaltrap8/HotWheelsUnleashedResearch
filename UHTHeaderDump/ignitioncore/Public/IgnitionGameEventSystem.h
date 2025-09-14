#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameInstanceSubsystem -FallbackName=GameInstanceSubsystem
#include "IgnitionGameEventSystem.generated.h"

class UObject;

UCLASS(Blueprintable, Config=Game)
class IGNITIONCORE_API UIgnitionGameEventSystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UClass*> Handlers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> AllocatedHandlers;
    
public:
    UIgnitionGameEventSystem();

};

