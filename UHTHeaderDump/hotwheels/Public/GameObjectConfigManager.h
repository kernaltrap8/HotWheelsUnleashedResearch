#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "GameObjectConfigManager.generated.h"

class USpiderConfig;

UCLASS(Blueprintable)
class AGameObjectConfigManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpiderConfig* SpiderConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USpiderConfig* MTSpiderConfig;
    
    AGameObjectConfigManager(const FObjectInitializer& ObjectInitializer);

};

