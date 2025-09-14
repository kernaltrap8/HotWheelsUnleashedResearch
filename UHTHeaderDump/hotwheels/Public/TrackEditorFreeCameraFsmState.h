#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "TrackEditorFreeCameraFsmState.generated.h"

class AGameFreeCameraActor;
class UTrackEditorFreeCameraPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UTrackEditorFreeCameraFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UTrackEditorFreeCameraPage> FreeCameraPageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> NavbarSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SpeedButtonId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxCameraSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AGameFreeCameraActor* FreeCameraRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTrackEditorFreeCameraPage* FreeCameraPage;
    
public:
    UTrackEditorFreeCameraFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void OnButtonInteraction(const FName& ButtonId);
    
};

