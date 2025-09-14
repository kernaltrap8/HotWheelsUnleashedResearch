#pragma once
#include "CoreMinimal.h"
#include "IgnitionDebugHUDComponent.h"
#include "IgnitionScoreDebugHUDComponent.generated.h"

class UIgnitionScoreManagerComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionScoreDebugHUDComponent : public UIgnitionDebugHUDComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionScoreManagerComponent* PlayerManagerComponent;
    
public:
    UIgnitionScoreDebugHUDComponent(const FObjectInitializer& ObjectInitializer);

};

