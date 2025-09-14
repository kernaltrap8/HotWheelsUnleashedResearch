#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ServerVotingFsmState -FallbackName=ServerVotingFsmState
#include "ServerTrackVotingFsmState.generated.h"

class UServerCustomTracksHandlerComponent;
class UVotingTrackTypeStruct;

UCLASS(Blueprintable, Config=Game)
class HOTWHEELS_API UServerTrackVotingFsmState : public UServerVotingFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UVotingTrackTypeStruct*> VotingTracksProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVotingTrackTypeStruct* DefaultBackupVotingTrackProperty;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UServerCustomTracksHandlerComponent* ServerCustomTracksHandlerComponent;
    
public:
    UServerTrackVotingFsmState();

};

