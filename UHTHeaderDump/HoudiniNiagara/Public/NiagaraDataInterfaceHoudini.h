#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Niagara -ObjectName=NiagaraDataInterface -FallbackName=NiagaraDataInterface
#include "NiagaraDataInterfaceHoudini.generated.h"

class UHoudiniPointCache;

UCLASS(Blueprintable, EditInlineNew)
class HOUDININIAGARA_API UNiagaraDataInterfaceHoudini : public UNiagaraDataInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UHoudiniPointCache* HoudiniPointCacheAsset;
    
    UNiagaraDataInterfaceHoudini();

};

