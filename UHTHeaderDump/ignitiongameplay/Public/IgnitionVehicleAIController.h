#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIController.h"
#include "IgnitionVehicleAIController.generated.h"

class UBehaviorTree;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionVehicleAIController : public AIgnitionAIController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBehaviorTree* DefaultBehaviorTree;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBehaviorTree* CurrentBehaviorTree;
    
public:
    AIgnitionVehicleAIController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void StartCurrentBehaviorTree(bool ResetParams);
    
    UFUNCTION(BlueprintCallable)
    void StartBehaviorTree(UBehaviorTree* InBehaviorTree, bool ResetParams);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentBehaviorTree(UBehaviorTree* InBehaviorTree);
    
};

