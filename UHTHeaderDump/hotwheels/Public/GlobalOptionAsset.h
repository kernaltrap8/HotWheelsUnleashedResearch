#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
#include "UIOptionConfiguration.h"
#include "GlobalOptionAsset.generated.h"

UCLASS(Blueprintable, EditInlineNew, Config=Game)
class UGlobalOptionAsset : public UDataAsset {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FUIOptionConfiguration> ConfigurationList;
    
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> DisableUIVideoOptions;
    
public:
    UGlobalOptionAsset();

};

