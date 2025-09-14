#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "BPUniqueNetId.h"
#include "DownloadableContentFunctionLibrary.generated.h"

class UBPDownloadableContentDescriptor;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UDownloadableContentFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UDownloadableContentFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void OpenStorePage(const FBPUniqueNetId& inUser, const UBPDownloadableContentDescriptor* inProductToShow);
    
};

