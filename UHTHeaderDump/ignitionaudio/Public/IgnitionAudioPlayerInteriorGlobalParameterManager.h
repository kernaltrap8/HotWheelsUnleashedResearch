#pragma once
#include "CoreMinimal.h"
#include "EPlayerInteriorParameterSelectionFunction.h"
#include "IgnitionAudioManagerComponent.h"
#include "IgnitionAudioPlayerInteriorGlobalParameterManager.generated.h"

class UIgnitionAudioPlayerInteriorComponent;
class UIgnitionAudioPlayerInteriorParameterComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONAUDIO_API UIgnitionAudioPlayerInteriorGlobalParameterManager : public UIgnitionAudioManagerComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EPlayerInteriorParameterSelectionFunction> SelectionFunction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAudioPlayerInteriorParameterComponent*> PlayerInteriorParameterComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionAudioPlayerInteriorComponent*> PlayerInteriorComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentInteriorFactor;
    
public:
    UIgnitionAudioPlayerInteriorGlobalParameterManager(const FObjectInitializer& ObjectInitializer);

};

