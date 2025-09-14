#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
#include "IgnitionNetworkPlayerControllerInterface.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONNETWORK_API UIgnitionNetworkPlayerControllerInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONNETWORK_API IIgnitionNetworkPlayerControllerInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(Client, Reliable)
    virtual void SetSessionOwner(const FUniqueNetIdRepl& SessionOwner) PURE_VIRTUAL(SetSessionOwner,);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ResetJoinParameters();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Disconnect();
    
};

