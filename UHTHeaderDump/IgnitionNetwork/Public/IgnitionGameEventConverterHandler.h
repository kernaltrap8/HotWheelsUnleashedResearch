#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionGameEventHandler -FallbackName=IgnitionGameEventHandler
#include "GameEventDecoratorConfiguration.h"
#include "IgnitionGameEventConverterHandler.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONNETWORK_API UIgnitionGameEventConverterHandler : public UObject, public IIgnitionGameEventHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FGameEventDecoratorConfiguration> Decorators;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FString> EventToEventNameConvertion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UObject*> decoratorsStrongReferences;
    
public:
    UIgnitionGameEventConverterHandler();


    // Fix for true pure virtual functions not being implemented
};

