#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=LayerData -FallbackName=LayerData
#include "ProjectionSetManager.generated.h"

class AProjectionManager;
class UProjectionSetManager;
class UTexture;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API UProjectionSetManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxNumProjectionSet;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, FLayerData> ProjectionSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGuid, UTexture*> PreviewTextures;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionManager* ProjectionManager;
    
public:
    UProjectionSetManager();

    UFUNCTION(BlueprintCallable)
    bool ReplaceProjectionSet(const FGuid& InGuid, const FLayerData& InNewProjectionSet, FLayerData& OutOldProjectionSet);
    
    UFUNCTION(BlueprintCallable)
    bool RemoveProjectionSet(const FGuid& InGuid, FLayerData& OutOldProjectionSet);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValidProjectionSetId(const FGuid& InGuid) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetProjectionSet(const FGuid& InGuid, FLayerData& OutOldProjectionSet) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumProjectionSet() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxNumProjectionSet() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UProjectionSetManager* Get();
    
    UFUNCTION(BlueprintCallable)
    bool AddProjectionSet(const FLayerData& InNewProjectionSet, FGuid& OutNewGuid);
    
};

