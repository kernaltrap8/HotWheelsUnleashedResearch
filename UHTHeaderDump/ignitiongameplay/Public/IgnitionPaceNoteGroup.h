#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionPaceNoteGroup.generated.h"

class AIgnitionPaceNote;
class AIgnitionTrackSpline;
class UIgnitionAudioEvent;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionPaceNoteGroup : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AIgnitionPaceNote*> PaceNotes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<float> PaceNotesDistances;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAudioEvent* PacenoteAudioEvent;
    
    AIgnitionPaceNoteGroup(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool IsNextPaceNoteIndexByDistance(int32 Index, float Distance, float NotificationAdvance);
    
    UFUNCTION(BlueprintCallable)
    AIgnitionTrackSpline* GetTrackSpline();
    
    UFUNCTION(BlueprintCallable)
    int32 GetNextPaceNoteIndexByDistance(float Distance, float NotificationAdvance);
    
};

