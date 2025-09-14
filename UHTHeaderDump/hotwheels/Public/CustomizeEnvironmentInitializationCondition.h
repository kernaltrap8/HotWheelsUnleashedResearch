#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=StreamingFlushedInitializationCondition -FallbackName=StreamingFlushedInitializationCondition
#include "EEnvironmentSetupSource.h"
#include "CustomizeEnvironmentInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UCustomizeEnvironmentInitializationCondition : public UStreamingFlushedInitializationCondition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeActorInitialization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bForceStaticMobilityAfterCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EEnvironmentSetupSource EnvironmentCustomizationSource;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName EnvironmentLevelName;
    
public:
    UCustomizeEnvironmentInitializationCondition();

protected:
    UFUNCTION(BlueprintCallable)
    void OnActorCustomizationDone();
    
};

