#pragma once
#include "CoreMinimal.h"
#include "ELiveryItemType.h"
#include "LiveryModelUIData.h"
#include "SelectionItemModel.h"
#include "UGCModelUIData.h"
#include "LiverySelectionItemModel.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class ULiverySelectionItemModel : public USelectionItemModel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLiveryModelUIData UIData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUGCModelUIData UGCData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsCreateNewLiveryItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsLiveryProject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDownloaded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELiveryItemType LiveryItemType;
    
    ULiverySelectionItemModel();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUGC() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSoftObjectPtr<UTexture2D> GetSnapshotTexture() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetLiveryId() const;
    
};

