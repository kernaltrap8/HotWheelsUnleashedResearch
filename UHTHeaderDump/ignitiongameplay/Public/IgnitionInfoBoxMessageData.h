#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "IgnitionInfoBoxMessageData.generated.h"

class UIgnitionInfoBoxMessageWidget;

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UIgnitionInfoBoxMessageData : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> CompetitorsIds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionInfoBoxMessageWidget> OwnerMessage;
    
    UIgnitionInfoBoxMessageData();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupInfoBoxData(UIgnitionInfoBoxMessageWidget* InOwnerMessage, TArray<FName>& InCompetitorsIds);
    
};

