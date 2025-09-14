#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "EPlayerInteriorParameterSelectionFunction.h"
#include "IgnitionAudioPlayerInteriorParameterComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAudioPlayerInteriorParameterComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EPlayerInteriorParameterSelectionFunction> SelectionFunction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentInteriorFactor;
    
public:
    UIgnitionAudioPlayerInteriorParameterComponent(const FObjectInitializer& ObjectInitializer);

};

