#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "EEventType.h"
#include "EPlayerRole.h"
#include "OnSessionOwnerLeftDelegateDelegate.h"
#include "SessionOwnerManagerComponent.generated.h"

class APlayerController;
class UObject;
class USessionOwnerManagerComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API USessionOwnerManagerComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSessionOwnerLeftDelegate OnSessionOwnerLeft;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EEventType, EPlayerRole> DefaultsRoles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPlayerRole DefaultPlayerRole;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPlayerRole DefaultSpectatorRole;
    
public:
    USessionOwnerManagerComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void HandlePlayerLeft(APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    void HandlePlayerJoined(APlayerController* PlayerController);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static USessionOwnerManagerComponent* GetSessionOwnerManagerComponent(const UObject* WorldContextObject);
    
};

