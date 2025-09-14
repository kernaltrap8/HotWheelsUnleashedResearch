#pragma once
#include "CoreMinimal.h"
#include "GamePlayerController.h"
#include "LobbyPlayerController.generated.h"

class UPlayerControllerMatchComponent;
class UPlayerSelectionLobbyValidationControllerComponent;
class UPlayerVotingComponent;
class USessionOwnerManagerPlayerComponent;

UCLASS(Blueprintable)
class HOTWHEELS_API ALobbyPlayerController : public AGamePlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerVotingComponent* PlayerVotingComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USessionOwnerManagerPlayerComponent* SessionOwnerManagerPlayerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerSelectionLobbyValidationControllerComponent* PlayerSelectionValidationControllerComponent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPlayerControllerMatchComponent* MatchComponent;
    
public:
    ALobbyPlayerController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ConfigureServerBrowsing(const FString& Tag, const TArray<FName>& CrossTags, const int32 MajorVersion);
    
};

