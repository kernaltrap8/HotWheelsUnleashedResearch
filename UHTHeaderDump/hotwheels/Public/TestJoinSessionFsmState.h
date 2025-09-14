#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=IgnitionFsmState -FallbackName=IgnitionFsmState
#include "Templates/SubclassOf.h"
#include "TestJoinSessionFsmState.generated.h"

class UGameSpecificPage;

UCLASS(Blueprintable)
class HOTWHEELS_API UTestJoinSessionFsmState : public UIgnitionFsmState {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameSpecificPage> PageClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeoutInSeconds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NavbarAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CancelSearchParameter;
    
public:
    UTestJoinSessionFsmState();

private:
    UFUNCTION(BlueprintCallable)
    void HandleJoinSessionSuccess();
    
    UFUNCTION(BlueprintCallable)
    void HandleJoinSessionFailure();
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionsSuccess(const TArray<FBlueprintSessionResult>& Results);
    
    UFUNCTION(BlueprintCallable)
    void HandleFindSessionsFailure();
    
};

