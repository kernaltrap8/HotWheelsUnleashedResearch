#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Guid -FallbackName=Guid
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=LinearColor -FallbackName=LinearColor
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Info -FallbackName=Info
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=EProjectionType -FallbackName=EProjectionType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=LayerData -FallbackName=LayerData
#include "ProjectionManager.generated.h"

class AActor;
class AProjectionController;

UCLASS(Blueprintable)
class IGNITIONGRAPHICS_API AProjectionManager : public AInfo {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SelectedDecal;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint16 SelectedDecalColorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor SelectedDecalColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionController* ProjectionController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentLayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentEditLayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EProjectionType CurrentLayerType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsCopyToClipboardEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HaveClipboard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLayerData Clipboard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentFramingIndex;
    
public:
    AProjectionManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnselectLayer();
    
    UFUNCTION(BlueprintCallable)
    bool UnGroupLayer(const int32& InLayerIndex, int32& OutNewTopLayerIndex);
    
    UFUNCTION(BlueprintCallable)
    bool SwitchLinkStatusOnLayer(const int32& InIndex, bool& OutNewLinkStatus);
    
    UFUNCTION(BlueprintCallable)
    void SetTranslation(const float X, const float Y);
    
    UFUNCTION(BlueprintCallable)
    void SetTarget(AActor* InTarget);
    
    UFUNCTION(BlueprintCallable)
    void SetSkew(const float SkewX, const float SkewY);
    
    UFUNCTION(BlueprintCallable)
    void SetScaling(const float X, const float Y);
    
    UFUNCTION(BlueprintCallable)
    void SetRotation(const float Degree);
    
    UFUNCTION(BlueprintCallable)
    void SetProjectionDepth(const float Depth);
    
    UFUNCTION(BlueprintCallable)
    void SetOpacity(const float Opacity);
    
    UFUNCTION(BlueprintCallable)
    void SetLayerColorName(const FName& ColorName);
    
    UFUNCTION(BlueprintCallable)
    void SetLayerColor(const FLinearColor& Color);
    
    UFUNCTION(BlueprintCallable)
    int32 SetCurrentFraming(const FTransform& NewFraming);
    
    UFUNCTION(BlueprintCallable)
    bool SelectLayerType(const EProjectionType& InLayerType);
    
    UFUNCTION(BlueprintCallable)
    bool SelectLayer(const int32& InIndex);
    
    UFUNCTION(BlueprintCallable)
    void SelectDecalName(const FName& InDecalname);
    
    UFUNCTION(BlueprintCallable)
    void SelectDecalColorName(const FName& InDecalColorName);
    
    UFUNCTION(BlueprintCallable)
    void SelectDecalColorId(const int32& InDecalColorId);
    
    UFUNCTION(BlueprintCallable)
    void SelectDecalColor(const FLinearColor& InDecalColor);
    
    UFUNCTION(BlueprintCallable)
    void SaveProjectionSet(FGuid& OutNewSlot, bool InOnlySelectedLayer);
    
    UFUNCTION(BlueprintCallable)
    void RetrieveEditorRules();
    
    UFUNCTION(BlueprintCallable)
    void RestoreBackupProjection(bool Reset);
    
    UFUNCTION(BlueprintCallable)
    void ResetSelectedDecal();
    
    UFUNCTION(BlueprintCallable)
    bool ReplaceProjectionSet(const FString& InSlotName, FLayerData& OutOldProjectionSet, bool InOnlySelectedLayer);
    
    UFUNCTION(BlueprintCallable)
    bool ReplaceLayer(const int32& InLayerIndex, const FName& InDecal);
    
    UFUNCTION(BlueprintCallable)
    void RemoveLayer(const int32& InIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ReachedMaxShapes(bool AddingNewProjection) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ReachedMaxDecals(bool AddingNewProjection) const;
    
    UFUNCTION(BlueprintCallable)
    bool PasteFromClipboard(const int32& InInsertIndex, int32& OutNewIndex, int32& OutNewNumLayers, bool CheckForMaxNumDecals);
    
    UFUNCTION(BlueprintCallable)
    bool MirrorLayer();
    
    UFUNCTION(BlueprintCallable)
    void LinkedSetSkew(const float SkewX, const float SkewY);
    
    UFUNCTION(BlueprintCallable)
    void LinkedSetProjectionDepth(const float Depth);
    
    UFUNCTION(BlueprintCallable)
    void LinkedSetOpacity(const float Opacity);
    
    UFUNCTION(BlueprintCallable)
    void LinkedSetLayerColorName(const FName& ColorName);
    
    UFUNCTION(BlueprintCallable)
    void LinkedSetLayerColor(const FLinearColor& Color);
    
    UFUNCTION(BlueprintCallable)
    bool LinkedMirrorLayer();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void LinkedGetSkew(float& OutSkewX, float& OutSkewY) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void LinkedGetProjectionDepth(float& Depth) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void LinkedGetOpacity(float& OutAlpha) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void LinkedGetLayerColorName(FName& OutColorName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void LinkedGetLayerColor(FLinearColor& OutColor) const;
    
    UFUNCTION(BlueprintCallable)
    void LinkedEditSkew(const float DeltaSkewX, const float DeltaSkewY);
    
    UFUNCTION(BlueprintCallable)
    void LinkedEditProjectionDepth(const float DeltaDepth);
    
    UFUNCTION(BlueprintCallable)
    void LinkedEditOpacity(const float DeltaOpacity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool LinkedCanMirrorLayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsValidDecalName(const FName& DecalName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLayerUngroupForbidden(const int32& InLayerIndex) const;
    
    UFUNCTION(BlueprintCallable)
    bool IsLayerSelected();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLayerLinked(const int32& InLayerIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLayeraGroup(const int32& InLayerIndex) const;
    
    UFUNCTION(BlueprintCallable)
    bool IsColorableLayer(const int32& InLayerIndx);
    
    UFUNCTION(BlueprintCallable)
    bool IsaColorableDecal(const FName& InDecalname);
    
    UFUNCTION(BlueprintCallable)
    void Initialize();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasClipboard() const;
    
    UFUNCTION(BlueprintCallable)
    bool GroupLinkedLayers(int32& OutNewGroupLayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetTranslation(float& OutX, float& OutY) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalNumLayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetSkew(float& OutSkewX, float& OutSkewY) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetSelectedLayerDecal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSelectedDecalSize() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetSelectedDecalColorId() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FLinearColor GetSelectedDecalColor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetSelectedDecal() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetScaling(float& OutX, float& OutY) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetRotation(float& OutDegree) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetProjectionDepth(float& Depth) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AProjectionController* GetProjectionController() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetOpacity(float& OutAlpha) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumShapes() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumLinkedLayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumLayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumDecals() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxShapes() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxDecalsAppliable() const;
    
    UFUNCTION(BlueprintCallable)
    FTransform GetLayerTransform(const int32& InIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EProjectionType GetLayerProjectionType(const int32& InLayerIndx) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetLayerIndexWeight(const int32& InLayerIndex) const;
    
    UFUNCTION(BlueprintCallable)
    FName GetLayerDecal(const int32& InLayerIndx);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLayerColorName(FName& OutColorName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetLayerColor(FLinearColor& OutColor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetFraming(const int32& InIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetDecalSize(const FName& InDecalname) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EProjectionType GetCurrentProjectionType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EProjectionType GetCurrentLayerType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentLayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentFramingIndex() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentEditLayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetClipboardTraverseNum() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetClipboardNumDecals() const;
    
    UFUNCTION(BlueprintCallable)
    FName GetClipboardDecalName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetClipboard(FLayerData& OutClipboard) const;
    
    UFUNCTION(BlueprintCallable)
    void Flip(bool X, bool Y);
    
    UFUNCTION(BlueprintCallable)
    void EnableCopyToClipboard(const bool InEnable);
    
    UFUNCTION(BlueprintCallable)
    void EditTranslation(const float DeltaX, const float DeltaY);
    
    UFUNCTION(BlueprintCallable)
    void EditSkew(const float DeltaSkewX, const float DeltaSkewY);
    
    UFUNCTION(BlueprintCallable)
    void EditScaling(const float DeltaX, const float DeltaY);
    
    UFUNCTION(BlueprintCallable)
    void EditRotation(const float DeltaDegree);
    
    UFUNCTION(BlueprintCallable)
    void EditProjectionDepth(const float DeltaDepth);
    
    UFUNCTION(BlueprintCallable)
    void EditOpacity(const float DeltaOpacity);
    
    UFUNCTION(BlueprintCallable)
    void DeleteBackup();
    
    UFUNCTION(BlueprintCallable)
    bool CutToClipboard(const int32& InLayerIndex);
    
    UFUNCTION(BlueprintCallable)
    bool CopyToClipboard(const int32& InLayerIndex);
    
    UFUNCTION(BlueprintCallable)
    void ClearLayersAndFraming();
    
    UFUNCTION(BlueprintCallable)
    void ClearClipboard();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanUngroupSelectedLayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSaveProjectionSet() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanMirrorLayer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanGroupLinkedLayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanCopyToClipboard();
    
    UFUNCTION(BlueprintCallable)
    void BackupCurrentProjection();
    
    UFUNCTION(BlueprintCallable)
    int32 AddNewLayerBySelections(const int32& LayerIndex);
    
    UFUNCTION(BlueprintCallable)
    int32 AddDuplicatedLayer(const int32& InSrcIndex);
    
};

