#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "CareerSceneController.generated.h"

class ACareerSceneManager;
class UCareerPad;

UCLASS(Blueprintable)
class ACareerSceneController : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACareerSceneManager* Manager;
    
public:
    ACareerSceneController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdatePads(const TArray<UCareerPad*>& ModelPads);
    
};

