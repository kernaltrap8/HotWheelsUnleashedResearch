#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionGameEventHandler -FallbackName=IgnitionGameEventHandler
#include "DecoratorConfiguration.h"
#include "RichPresenceEventHandler.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONNETWORK_API URichPresenceEventHandler : public UObject, public IIgnitionGameEventHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FDecoratorConfiguration> Decorators;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> EventToPresenceKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> decoratorsStrongReferences;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldLocalizeText;
    
public:
    URichPresenceEventHandler();


    // Fix for true pure virtual functions not being implemented
};

