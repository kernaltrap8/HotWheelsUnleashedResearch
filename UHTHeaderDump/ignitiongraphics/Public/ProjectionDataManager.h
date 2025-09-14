#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "Templates/SubclassOf.h"
#include "ProjectionDataManager.generated.h"

class UProjectionDataConverter;
class UProjectionDataManager;
class UProjectionDataRetriever;
class UTexture;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API UProjectionDataManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UProjectionDataConverter> ProjectionDataConveterClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UProjectionDataRetriever> ProjectionDataRetrieverClass;
    
private:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<uint16, UTexture*> TextureCache;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<uint16, UTexture*> TextureIconCache;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<uint16, FLinearColor> ColorCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FLinearColor> PbrColorCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionDataConverter* ProjectionDataConverter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionDataRetriever* ProjectionDataRetriever;
    
public:
    UProjectionDataManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UProjectionDataManager* Get();
    
};

