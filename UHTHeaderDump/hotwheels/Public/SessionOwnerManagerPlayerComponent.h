#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "OnSessionOwnerChangedDelegate.h"
#include "SessionOwnerManagerPlayerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API USessionOwnerManagerPlayerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSessionOwnerChanged OnSessionOwnerChanged;
    
    USessionOwnerManagerPlayerComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void HandlePlayerLeft(const FString& PlayerName, const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerJoin(const FString& PlayerName, const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void HandleOwnerChanged(bool bIsOwner);
    
};

