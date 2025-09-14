#pragma once
#include "CoreMinimal.h"
#include "CameraTransitionData.h"
#include "ClientRaceComponent.h"
#include "ClientCameraRaceComponent.generated.h"

class AGameSpectatorActor;
class UInputComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UClientCameraRaceComponent : public UClientRaceComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInputComponent* InputComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCameraTransitionData CurrentCameraData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameSpectatorActor* SpectatorActor;
    
public:
    UClientCameraRaceComponent(const FObjectInitializer& ObjectInitializer);

};

