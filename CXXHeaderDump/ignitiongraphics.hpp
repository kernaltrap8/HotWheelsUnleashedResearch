#ifndef UE4SS_SDK_ignitiongraphics_HPP
#define UE4SS_SDK_ignitiongraphics_HPP

#include "ignitiongraphics_enums.hpp"

struct FArrayOfDecals
{
    TArray<class UDecalComponent*> Data;                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FEditorConfiguration
{
    FName MarkerTag;                                                                  // 0x0000 (size: 0x8)
    bool bCut;                                                                        // 0x0008 (size: 0x1)
    bool bCopy;                                                                       // 0x0009 (size: 0x1)
    bool bPaste;                                                                      // 0x000A (size: 0x1)
    bool bFlashing;                                                                   // 0x000B (size: 0x1)
    bool bColorByID;                                                                  // 0x000C (size: 0x1)
    bool bShouldDrawOnMovement;                                                       // 0x000D (size: 0x1)
    bool bLink;                                                                       // 0x000E (size: 0x1)
    bool bGroup;                                                                      // 0x000F (size: 0x1)
    FEditorDecalsTransformationRules EditorGroupsDecal;                               // 0x0010 (size: 0xB)
    TArray<EProjectionType> SupportedProjectionType;                                  // 0x0020 (size: 0x10)
    TMap<class FName, class FEditorDecalGroupRules> DecalGroupsRules;                 // 0x0030 (size: 0x50)
    float MinValueScale;                                                              // 0x0080 (size: 0x4)
    float MaxValueScale;                                                              // 0x0084 (size: 0x4)
    float ScaleUIMaxValue;                                                            // 0x0088 (size: 0x4)
    float MinValueSkewDegrees;                                                        // 0x008C (size: 0x4)
    float MaxValueSkewDegrees;                                                        // 0x0090 (size: 0x4)
    int32 MaxDecals;                                                                  // 0x0094 (size: 0x4)
    int32 MaxShapes;                                                                  // 0x0098 (size: 0x4)
    float ProjectorVolumeMin;                                                         // 0x009C (size: 0x4)
    float ProjectorVolumeMax;                                                         // 0x00A0 (size: 0x4)
    FVector2D TranslationLimit;                                                       // 0x00A4 (size: 0x8)
    float DefaultProjectorDepth;                                                      // 0x00AC (size: 0x4)
    float ProjectorDepthPadding;                                                      // 0x00B0 (size: 0x4)
    float DefaultScale;                                                               // 0x00B4 (size: 0x4)
    float InputDeltaTranslationSpeed;                                                 // 0x00B8 (size: 0x4)
    float InputDeltaRotationSpeed;                                                    // 0x00BC (size: 0x4)
    float InputDeltaScaleSpeed;                                                       // 0x00C0 (size: 0x4)
    float InputDeltaOpacitySpeed;                                                     // 0x00C4 (size: 0x4)
    float InputDeltaDepthSpeed;                                                       // 0x00C8 (size: 0x4)
    float InputDeltaSkewSpeed;                                                        // 0x00CC (size: 0x4)
    EMirrorTypeAxis MirrorAxis;                                                       // 0x00D0 (size: 0x1)

}; // Size: 0xD8

struct FEditorDecalGroupRules
{
    FEditorDecalsTransformationRules DecalsTransformationRules;                       // 0x0000 (size: 0xB)
    bool bGroup;                                                                      // 0x000B (size: 0x1)
    bool bLink;                                                                       // 0x000C (size: 0x1)

}; // Size: 0xD

struct FEditorDecalsTransformationRules
{
    bool bTranslation;                                                                // 0x0000 (size: 0x1)
    bool bRotation;                                                                   // 0x0001 (size: 0x1)
    bool bScaleUniform;                                                               // 0x0002 (size: 0x1)
    bool bScaleNotUniform;                                                            // 0x0003 (size: 0x1)
    bool bOpacity;                                                                    // 0x0004 (size: 0x1)
    bool bDepth;                                                                      // 0x0005 (size: 0x1)
    bool bSkew;                                                                       // 0x0006 (size: 0x1)
    bool bFlipVertical;                                                               // 0x0007 (size: 0x1)
    bool bFlipHorizontal;                                                             // 0x0008 (size: 0x1)
    bool bMirror;                                                                     // 0x0009 (size: 0x1)
    bool bColor;                                                                      // 0x000A (size: 0x1)

}; // Size: 0xB

struct FEditorGraphicsDescriptor
{
    FName AlbedoSlotName;                                                             // 0x0000 (size: 0x8)
    FName NormalSlotName;                                                             // 0x0008 (size: 0x8)
    FName PbrSlotName;                                                                // 0x0010 (size: 0x8)
    FName MeshProjectableTag;                                                         // 0x0018 (size: 0x8)
    TArray<FName> ProjectableMaterialSlots;                                           // 0x0020 (size: 0x10)
    FName TextureParameterToReplace;                                                  // 0x0030 (size: 0x8)
    int32 UVChannel;                                                                  // 0x0038 (size: 0x4)
    int32 GeometryLOD;                                                                // 0x003C (size: 0x4)
    bool bGenerateMips;                                                               // 0x0040 (size: 0x1)
    bool bCompressRenderTarget;                                                       // 0x0041 (size: 0x1)
    float ProjectorSize;                                                              // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FEditorOptimizationDescriptor
{
    bool bDirtSectionOptimization;                                                    // 0x0000 (size: 0x1)
    int32 DirtSectionOptimizationThreshold;                                           // 0x0004 (size: 0x4)
    bool bSmallRenderTargetOptimization;                                              // 0x0008 (size: 0x1)
    int32 SmallRenderTargetOptimizationThreshold;                                     // 0x000C (size: 0x4)
    bool bBatchingApplicationOptimization;                                            // 0x0010 (size: 0x1)
    int32 BatchingApplicationOptimizationThreshold;                                   // 0x0014 (size: 0x4)
    int32 BatchingApplicationDrawCallPerFrame;                                        // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FEditorProject
{
    FGuid UniqueId;                                                                   // 0x0008 (size: 0x10)
    FString CustomName;                                                               // 0x0018 (size: 0x10)
    TArray<FName> Tags;                                                               // 0x0028 (size: 0x10)
    FDateTime Date;                                                                   // 0x0038 (size: 0x8)
    FLayerTree CustomizationTree;                                                     // 0x0040 (size: 0x178)
    FName LayersMaterial;                                                             // 0x01B8 (size: 0x8)

}; // Size: 0x1C0

struct FIgnitionSwapMaterialParameters
{
    FIgnitionMaterialFilter Filter;                                                   // 0x0000 (size: 0x28)
    bool bDynamic;                                                                    // 0x0028 (size: 0x1)
    class UMaterialInstance* BaseMaterial;                                            // 0x0030 (size: 0x8)
    TArray<class UMaterialInstance*> Materials;                                       // 0x0038 (size: 0x10)
    TArray<FName> ExcludedParametersToCopy;                                           // 0x0048 (size: 0x10)

}; // Size: 0x58

struct FMaterialData
{
    int32 MaterialIndex;                                                              // 0x0000 (size: 0x4)
    int32 ParameterIndex;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FOptionsData
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    bool Enabled;                                                                     // 0x0010 (size: 0x1)

}; // Size: 0x18

class AIgnitionSceneCaptureDebugger : public AIgnitionSceneCaptureActor
{
    float CaptureTimestamp;                                                           // 0x0238 (size: 0x4)
    class AReplayControllerActor* ReplayController;                                   // 0x0240 (size: 0x8)

    void OnFinished(class UIgnitionSceneCaptureComponent* InSender);
    void OnCapture(class UIgnitionSceneCaptureComponent* InSender);
    void Capture();
}; // Size: 0x248

class AProjectionManager : public AInfo
{
    FName SelectedDecal;                                                              // 0x0224 (size: 0x8)
    uint16 SelectedDecalColorId;                                                      // 0x022C (size: 0x2)
    FLinearColor SelectedDecalColor;                                                  // 0x0230 (size: 0x10)
    class AProjectionController* ProjectionController;                                // 0x0240 (size: 0x8)
    int32 CurrentLayer;                                                               // 0x0250 (size: 0x4)
    int32 CurrentEditLayer;                                                           // 0x0254 (size: 0x4)
    EProjectionType CurrentLayerType;                                                 // 0x0258 (size: 0x1)
    bool IsCopyToClipboardEnabled;                                                    // 0x0259 (size: 0x1)
    bool HaveClipboard;                                                               // 0x025A (size: 0x1)
    FLayerData Clipboard;                                                             // 0x0260 (size: 0xB8)
    int32 CurrentFramingIndex;                                                        // 0x0318 (size: 0x4)

    void UnselectLayer();
    bool UnGroupLayer(const int32& InLayerIndex, int32& OutNewTopLayerIndex);
    bool SwitchLinkStatusOnLayer(const int32& InIndex, bool& OutNewLinkStatus);
    void SetTranslation(const float X, const float Y);
    void SetTarget(class AActor* InTarget);
    void SetSkew(const float SkewX, const float SkewY);
    void SetScaling(const float X, const float Y);
    void SetRotation(const float Degree);
    void SetProjectionDepth(const float Depth);
    void SetOpacity(const float Opacity);
    void SetLayerColorName(const FName& ColorName);
    void SetLayerColor(const FLinearColor& Color);
    int32 SetCurrentFraming(const FTransform& NewFraming);
    bool SelectLayerType(const EProjectionType& InLayerType);
    bool SelectLayer(const int32& InIndex);
    void SelectDecalName(const FName& InDecalname);
    void SelectDecalColorName(const FName& InDecalColorName);
    void SelectDecalColorId(const int32& InDecalColorId);
    void SelectDecalColor(const FLinearColor& InDecalColor);
    void SaveProjectionSet(FGuid& OutNewSlot, bool InOnlySelectedLayer);
    void RetrieveEditorRules();
    void RestoreBackupProjection(bool Reset);
    void ResetSelectedDecal();
    bool ReplaceProjectionSet(FString InSlotName, FLayerData& OutOldProjectionSet, bool InOnlySelectedLayer);
    bool ReplaceLayer(const int32& InLayerIndex, const FName& InDecal);
    void RemoveLayer(const int32& InIndex);
    bool ReachedMaxShapes(bool AddingNewProjection);
    bool ReachedMaxDecals(bool AddingNewProjection);
    bool PasteFromClipboard(const int32& InInsertIndex, int32& OutNewIndex, int32& OutNewNumLayers, bool CheckForMaxNumDecals);
    bool MirrorLayer();
    void LinkedSetSkew(const float SkewX, const float SkewY);
    void LinkedSetProjectionDepth(const float Depth);
    void LinkedSetOpacity(const float Opacity);
    void LinkedSetLayerColorName(const FName& ColorName);
    void LinkedSetLayerColor(const FLinearColor& Color);
    bool LinkedMirrorLayer();
    void LinkedGetSkew(float& OutSkewX, float& OutSkewY);
    void LinkedGetProjectionDepth(float& Depth);
    void LinkedGetOpacity(float& OutAlpha);
    void LinkedGetLayerColorName(FName& OutColorName);
    void LinkedGetLayerColor(FLinearColor& OutColor);
    void LinkedEditSkew(const float DeltaSkewX, const float DeltaSkewY);
    void LinkedEditProjectionDepth(const float DeltaDepth);
    void LinkedEditOpacity(const float DeltaOpacity);
    bool LinkedCanMirrorLayer();
    bool IsValidDecalName(const FName& DecalName);
    bool IsLayerUngroupForbidden(const int32& InLayerIndex);
    bool IsLayerSelected();
    bool IsLayerLinked(const int32& InLayerIndex);
    bool IsLayeraGroup(const int32& InLayerIndex);
    bool IsColorableLayer(const int32& InLayerIndx);
    bool IsaColorableDecal(const FName& InDecalname);
    void Initialize();
    bool HasClipboard();
    bool GroupLinkedLayers(int32& OutNewGroupLayerIndex);
    void GetTranslation(float& OutX, float& OutY);
    int32 GetTotalNumLayers();
    void GetSkew(float& OutSkewX, float& OutSkewY);
    FName GetSelectedLayerDecal();
    int32 GetSelectedDecalSize();
    FName GetSelectedDecalColorId();
    FLinearColor GetSelectedDecalColor();
    FName GetSelectedDecal();
    void GetScaling(float& OutX, float& OutY);
    void GetRotation(float& OutDegree);
    void GetProjectionDepth(float& Depth);
    class AProjectionController* GetProjectionController();
    void GetOpacity(float& OutAlpha);
    int32 GetNumShapes();
    int32 GetNumLinkedLayers();
    int32 GetNumLayers();
    int32 GetNumDecals();
    int32 GetMaxShapes();
    int32 GetMaxDecalsAppliable();
    FTransform GetLayerTransform(const int32& InIndex);
    EProjectionType GetLayerProjectionType(const int32& InLayerIndx);
    int32 GetLayerIndexWeight(const int32& InLayerIndex);
    FName GetLayerDecal(const int32& InLayerIndx);
    void GetLayerColorName(FName& OutColorName);
    void GetLayerColor(FLinearColor& OutColor);
    FTransform GetFraming(const int32& InIndex);
    int32 GetDecalSize(const FName& InDecalname);
    EProjectionType GetCurrentProjectionType();
    EProjectionType GetCurrentLayerType();
    int32 GetCurrentLayer();
    int32 GetCurrentFramingIndex();
    int32 GetCurrentEditLayer();
    int32 GetClipboardTraverseNum();
    int32 GetClipboardNumDecals();
    FName GetClipboardDecalName();
    void GetClipboard(FLayerData& OutClipboard);
    void Flip(bool X, bool Y);
    void EnableCopyToClipboard(const bool InEnable);
    void EditTranslation(const float DeltaX, const float DeltaY);
    void EditSkew(const float DeltaSkewX, const float DeltaSkewY);
    void EditScaling(const float DeltaX, const float DeltaY);
    void EditRotation(const float DeltaDegree);
    void EditProjectionDepth(const float DeltaDepth);
    void EditOpacity(const float DeltaOpacity);
    void DeleteBackup();
    bool CutToClipboard(const int32& InLayerIndex);
    bool CopyToClipboard(const int32& InLayerIndex);
    void ClearLayersAndFraming();
    void ClearClipboard();
    bool CanUngroupSelectedLayer();
    bool CanSaveProjectionSet();
    bool CanMirrorLayer();
    bool CanGroupLinkedLayers();
    bool CanCopyToClipboard();
    void BackupCurrentProjection();
    int32 AddNewLayerBySelections(const int32& LayerIndex);
    int32 AddDuplicatedLayer(const int32& InSrcIndex);
}; // Size: 0x330

class AProjectionRulesManager : public AInfo
{
    TMap<class FName, class UProjectionGeneralRules*> RuleSets;                       // 0x0230 (size: 0x50)
    class UProjectionGeneralRules* CurrentRule;                                       // 0x0280 (size: 0x8)

    bool SetCurrentRule(const FName& InCurrentRule);
    void Initialize();
    FName GetCurrentRuleName();
}; // Size: 0x298

class ARainCoverTrigger : public AIgnitionActor
{
    class UCapsuleComponent* CapsuleComponent;                                        // 0x0220 (size: 0x8)
    class AWeatherActor* wActorRef;                                                   // 0x0228 (size: 0x8)

    void OnComponentEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnComponentBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x238

class AScreenshotCamera : public ACameraActor
{
    bool ScreenshotActive;                                                            // 0x07A0 (size: 0x1)
    class USceneCaptureComponent2D* CaptureComponent2D;                               // 0x07A8 (size: 0x8)

}; // Size: 0x800

class AScreenshotManager : public AActor
{
    TEnumAsByte<EToolAction::Type> Action;                                            // 0x0220 (size: 0x1)
    float AfterLoadDelay;                                                             // 0x0224 (size: 0x4)
    bool LogToFile;                                                                   // 0x0228 (size: 0x1)
    bool LogToScreen;                                                                 // 0x0229 (size: 0x1)
    bool PlaceVehicleOnGround;                                                        // 0x022A (size: 0x1)
    bool EnableDistributedTickGroup;                                                  // 0x022B (size: 0x1)
    TMap<class UClass*, class TSoftClassPtr<UIgnitionDataAssetTranslator>> DataAssetsTranslatorsClass; // 0x0230 (size: 0x50)
    TArray<class UIgnitionDataAsset*> DataAssets;                                     // 0x0280 (size: 0x10)
    class UDataTable* DataTable;                                                      // 0x0290 (size: 0x8)
    class UDataTable* ActorsDataTable;                                                // 0x0298 (size: 0x8)
    TSubclassOf<class UActorFromDataTable> ActorFromDataTable;                        // 0x02A0 (size: 0x8)
    bool bAutoFitContent;                                                             // 0x02A8 (size: 0x1)
    bool bUseDataRowIdAsName;                                                         // 0x02A9 (size: 0x1)
    bool CaptureScene;                                                                // 0x02AA (size: 0x1)
    bool MergeActors;                                                                 // 0x02AB (size: 0x1)
    bool SaveAlpha;                                                                   // 0x02AC (size: 0x1)
    bool AlphaWithArtifactsFix;                                                       // 0x02AD (size: 0x1)
    bool UseBackground;                                                               // 0x02AE (size: 0x1)
    FColor Background;                                                                // 0x02B0 (size: 0x4)
    float RenderTargetGamma;                                                          // 0x02B4 (size: 0x4)
    bool InvertGammaOutput;                                                           // 0x02B8 (size: 0x1)
    FString ImagePath;                                                                // 0x02C0 (size: 0x10)
    int32 ImageWidth;                                                                 // 0x02D0 (size: 0x4)
    TEnumAsByte<EFileType::Type> ImageFormat;                                         // 0x02D4 (size: 0x1)
    bool EnableShadowPass;                                                            // 0x02D5 (size: 0x1)
    bool SeparateShadowPass;                                                          // 0x02D6 (size: 0x1)
    float ThreasholdShadowPass;                                                       // 0x02D8 (size: 0x4)
    class UMaterialInterface* UseBackgroundFakeMaterial;                              // 0x02E0 (size: 0x8)
    FName ObjectsToHideForShadowPassTag;                                              // 0x02E8 (size: 0x8)
    bool EnablePlaceGroundWheelAligned;                                               // 0x02F0 (size: 0x1)
    class AActor* GroundMeshActorToAlign;                                             // 0x02F8 (size: 0x8)
    bool EnableSaveTexture;                                                           // 0x0300 (size: 0x1)
    bool IsPBRMask;                                                                   // 0x0301 (size: 0x1)
    FString sourceMaterialSlotName;                                                   // 0x0308 (size: 0x10)
    FString sourceTextureParamName;                                                   // 0x0318 (size: 0x10)
    FString sourceTextureName;                                                        // 0x0328 (size: 0x10)
    FString destTextureName;                                                          // 0x0338 (size: 0x10)
    FString MaterialSlotName;                                                         // 0x0348 (size: 0x10)
    FString textureParamName;                                                         // 0x0358 (size: 0x10)
    bool SaveMovie;                                                                   // 0x0368 (size: 0x1)
    FString MoviePath;                                                                // 0x0370 (size: 0x10)
    TArray<FSoftObjectPath> LevelSequences;                                           // 0x0380 (size: 0x10)
    FString ManufacturersFile;                                                        // 0x0390 (size: 0x10)
    TArray<FOptionsData> Manufacturers;                                               // 0x03A0 (size: 0x10)
    TArray<FOptionsData> AssetTypes;                                                  // 0x03B0 (size: 0x10)
    class ULevelSequencePlayer* SequencePlayer;                                       // 0x0400 (size: 0x8)
    class ALevelSequenceActor* LevelSequenceActor;                                    // 0x0408 (size: 0x8)

    void SortTestElements();
    void LoadManufacturersData();
    void EnableAllManufacturersData();
    void EnableAllAssetTypesData();
    void DisableAllManufacturersData();
    void DisableAllAssetTypesData();
    void ClearLoadedData();
}; // Size: 0x560

class ASkyLightDimmerTrigger : public AIgnitionActor
{
    class UCapsuleComponent* CapsuleComponent;                                        // 0x0220 (size: 0x8)
    float MinimumSkyLightIntensity;                                                   // 0x0228 (size: 0x4)
    float DarkAreaRadius;                                                             // 0x022C (size: 0x4)
    class AWeatherActor* wActorRef;                                                   // 0x0230 (size: 0x8)
    TWeakObjectPtr<class UPrimitiveComponent> cachedComp;                             // 0x0238 (size: 0x8)

    void OnComponentEndOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void OnComponentBeginOverlap(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
}; // Size: 0x260

class ASplineDecalActor : public AActor
{
    class UMaterialInterface* DecalMaterialInstance;                                  // 0x0220 (size: 0x8)
    bool enableVaryingWidth;                                                          // 0x0228 (size: 0x1)
    float DecalWidth;                                                                 // 0x022C (size: 0x4)
    float StartingDecalWidth;                                                         // 0x0230 (size: 0x4)
    float EndingDecalWidth;                                                           // 0x0234 (size: 0x4)
    float BoxHeights;                                                                 // 0x0238 (size: 0x4)
    int32 SegmentsNumber;                                                             // 0x023C (size: 0x4)
    bool FadeOnSpline;                                                                // 0x0240 (size: 0x1)
    float GlobalAlpha;                                                                // 0x0244 (size: 0x4)
    float StartingFade;                                                               // 0x0248 (size: 0x4)
    float EndingFade;                                                                 // 0x024C (size: 0x4)
    float OffsetAlongSpline;                                                          // 0x0250 (size: 0x4)
    FVector2D DecalUVTiling;                                                          // 0x0254 (size: 0x8)
    FName DecalAlbedoTextureParameterName;                                            // 0x025C (size: 0x8)
    FName DecalUVTilingParameterName;                                                 // 0x0264 (size: 0x8)
    FName DecalAlphaParameterName;                                                    // 0x026C (size: 0x8)
    TArray<FArrayOfDecals> DecalArray;                                                // 0x0290 (size: 0x10)

}; // Size: 0x2B0

class IActorFromDataTableInterface : public IInterface
{

    TSoftClassPtr<AActor> GetActor(const class UDataTable* ActorsDataTable, const FName& RowId);
}; // Size: 0x28

class UActorFromDataTable : public UObject
{

    TSoftClassPtr<AActor> GetActor(const class UDataTable* ActorsDataTable, const FName& RowId);
}; // Size: 0x30

class UBaseTestVehicleElement : public UVehicleElement
{
    bool Enable;                                                                      // 0x00D0 (size: 0x1)
    float TestLength;                                                                 // 0x00D4 (size: 0x4)

}; // Size: 0xF0

class UIgnitionDirtRaceElementComponent : public UActorComponent
{
}; // Size: 0xC8

class UIgnitionFlushTexturePoolFsmStateBehavior : public UIgnitionFsmStateBehavior
{
}; // Size: 0x28

class UIgnitionInitializeRenderTargetPoolFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    FName Tag;                                                                        // 0x0028 (size: 0x8)
    bool bFlush;                                                                      // 0x0030 (size: 0x1)

}; // Size: 0x38

class UIgnitionProceduralStartingGridComponent : public UActorComponent
{
    int32 GatesCount;                                                                 // 0x00B8 (size: 0x4)
    TMap<EIgnitionPlatform, int32> GatesCountOverride;                                // 0x00C0 (size: 0x50)
    float SplineDistance;                                                             // 0x0110 (size: 0x4)
    FVector SweepDirection;                                                           // 0x0114 (size: 0xC)
    float GatesDistance;                                                              // 0x0120 (size: 0x4)
    float SideDistance;                                                               // 0x0124 (size: 0x4)
    float GatesSigma;                                                                 // 0x0128 (size: 0x4)
    FName InvertedStartingGridTag;                                                    // 0x012C (size: 0x8)
    TSubclassOf<class AActor> StartingGateActor;                                      // 0x0138 (size: 0x8)
    TSubclassOf<class AActor> TargetPointActor;                                       // 0x0140 (size: 0x8)
    FTransform StartingGateTransform;                                                 // 0x0150 (size: 0x30)
    float StartingGateHeightOffset;                                                   // 0x0180 (size: 0x4)
    FTransform TargetPointTransform;                                                  // 0x0190 (size: 0x30)
    FName MarkerGroupTag;                                                             // 0x01C0 (size: 0x8)
    FName GatesGroupTag;                                                              // 0x01C8 (size: 0x8)
    float ProbeSize;                                                                  // 0x01D0 (size: 0x4)
    FName ProbeTag;                                                                   // 0x01D4 (size: 0x8)
    int32 StructurePattern;                                                           // 0x01DC (size: 0x4)
    int32 StructurePatternBits;                                                       // 0x01E0 (size: 0x4)
    TSubclassOf<class AActor> StructureActor;                                         // 0x01E8 (size: 0x8)

}; // Size: 0x1F0

class UIgnitionSwapMaterialCommand : public UIgnitionCustomizationCommand
{
    FIgnitionSwapMaterialParameters SwapMaterialParameters;                           // 0x00A8 (size: 0x58)
    TArray<class UMaterialInterface*> Materials;                                      // 0x0100 (size: 0x10)

    void Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionSwapMaterialParameters InSwapMaterialParameters);
}; // Size: 0x110

class UIgnitionVariableToMaterialParameter : public UIgnitionActorComponent
{
    TSubclassOf<class UActorComponent> ActorComponentClass;                           // 0x00C8 (size: 0x8)
    FName TagToMatch;                                                                 // 0x00D0 (size: 0x8)
    FIgnitionMaterialMatcher MaterialMatcher;                                         // 0x00D8 (size: 0x18)
    FString PropertyPath;                                                             // 0x00F0 (size: 0x10)
    FName MaterialParamName;                                                          // 0x0100 (size: 0x8)
    float Scale;                                                                      // 0x0108 (size: 0x4)
    float Offset;                                                                     // 0x010C (size: 0x4)
    float Threshold;                                                                  // 0x0110 (size: 0x4)
    bool bEnableThreshold;                                                            // 0x0114 (size: 0x1)
    bool bBindToCustomizationEvent;                                                   // 0x0115 (size: 0x1)
    float ScalarValue;                                                                // 0x0118 (size: 0x4)
    TWeakObjectPtr<class UActorComponent> ActorComponent;                             // 0x011C (size: 0x8)

}; // Size: 0x140

class ULandscapeLODDistanceFactorFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TEnumAsByte<ELandscapeLODFalloff::Type> OverrideValue;                            // 0x0028 (size: 0x1)
    float OverrideLODDistanceFactor;                                                  // 0x002C (size: 0x4)

}; // Size: 0x40

class UProjectionDataConverter : public UObject
{
}; // Size: 0x48

class UProjectionDataManager : public UIgnitionWorldObject
{
    TSubclassOf<class UProjectionDataConverter> ProjectionDataConveterClass;          // 0x0028 (size: 0x8)
    TSubclassOf<class UProjectionDataRetriever> ProjectionDataRetrieverClass;         // 0x0030 (size: 0x8)
    TMap<uint16, UTexture*> TextureCache;                                             // 0x0120 (size: 0x50)
    TMap<uint16, UTexture*> TextureIconCache;                                         // 0x0170 (size: 0x50)
    TMap<uint16, FLinearColor> ColorCache;                                            // 0x01C0 (size: 0x50)
    TMap<class FName, class FLinearColor> PbrColorCache;                              // 0x0210 (size: 0x50)
    class UProjectionDataConverter* ProjectionDataConverter;                          // 0x0260 (size: 0x8)
    class UProjectionDataRetriever* ProjectionDataRetriever;                          // 0x0268 (size: 0x8)

    class UProjectionDataManager* Get();
}; // Size: 0x270

class UProjectionDataRetriever : public UObject
{
}; // Size: 0x28

class UProjectionGeneralRules : public UIgnitionDataAsset
{
    FEditorConfiguration EditorConfiguration;                                         // 0x0040 (size: 0xD8)
    FEditorGraphicsDescriptor EditorGraphicsDescriptor;                               // 0x0118 (size: 0x48)
    TMap<class EHardwareType, class FEditorOptimizationDescriptor> EditorOptimizationsForHardware; // 0x0160 (size: 0x50)

}; // Size: 0x1B0

class UProjectionSetManager : public UIgnitionWorldObject
{
    int32 MaxNumProjectionSet;                                                        // 0x0028 (size: 0x4)
    TMap<class FGuid, class FLayerData> ProjectionSet;                                // 0x0030 (size: 0x50)
    TMap<class FGuid, class UTexture*> PreviewTextures;                               // 0x0080 (size: 0x50)
    class AProjectionManager* ProjectionManager;                                      // 0x00D0 (size: 0x8)

    bool ReplaceProjectionSet(const FGuid& InGuid, const FLayerData& InNewProjectionSet, FLayerData& OutOldProjectionSet);
    bool RemoveProjectionSet(const FGuid& InGuid, FLayerData& OutOldProjectionSet);
    bool IsValidProjectionSetId(const FGuid& InGuid);
    bool GetProjectionSet(const FGuid& InGuid, FLayerData& OutOldProjectionSet);
    int32 GetNumProjectionSet();
    int32 GetMaxNumProjectionSet();
    class UProjectionSetManager* Get();
    bool AddProjectionSet(const FLayerData& InNewProjectionSet, FGuid& OutNewGuid);
}; // Size: 0xD8

class UProjectionSetSaveGame : public UIgnitionSaveGame
{
    TMap<class FGuid, class FLayerData> SavedProjectionSets;                          // 0x0048 (size: 0x50)

}; // Size: 0x98

class UQualityManagementFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    int32 NumDelayedFrames;                                                           // 0x0028 (size: 0x4)

}; // Size: 0x30

class URefreshReflectionsFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    class UIgnitionReflectionsRefresher* ReflectionsRefresher;                        // 0x0048 (size: 0x8)

}; // Size: 0x50

class UStreamingBoostFsmStateBehavior : public UIgnitionFsmStateBehavior
{
    TMap<TSoftClassPtr<AActor>, float> BoostFactors;                                  // 0x0028 (size: 0x50)

}; // Size: 0x90

class UTestVehicleElement : public UBaseTestVehicleElement
{
    float Throttle;                                                                   // 0x00F0 (size: 0x4)
    float Brake;                                                                      // 0x00F4 (size: 0x4)
    float Steer;                                                                      // 0x00F8 (size: 0x4)
    TEnumAsByte<ECameraAction::Type> CameraMode;                                      // 0x00FC (size: 0x1)
    int32 CameraIndex;                                                                // 0x0100 (size: 0x4)
    TEnumAsByte<ECameraLook::Type> LookMode;                                          // 0x0104 (size: 0x1)
    TEnumAsByte<EDirt::Type> DirtTest;                                                // 0x0105 (size: 0x1)
    bool RainTest;                                                                    // 0x0106 (size: 0x1)
    bool BrakeIncandescence;                                                          // 0x0107 (size: 0x1)
    bool ShowCollisionShape;                                                          // 0x0108 (size: 0x1)
    TEnumAsByte<ELights::Type> LightsMode;                                            // 0x0109 (size: 0x1)

}; // Size: 0x128

class UWaveComponent : public UIgnitionActorComponent
{
    class UCurveFloat* Amplitude;                                                     // 0x00C0 (size: 0x8)
    class UCurveFloat* Frequency;                                                     // 0x00C8 (size: 0x8)
    class UCurveFloat* Scale;                                                         // 0x00D0 (size: 0x8)
    float FadeDistance;                                                               // 0x00D8 (size: 0x4)
    float m_WaveTime;                                                                 // 0x00F4 (size: 0x4)
    float m_WaveAmplitude;                                                            // 0x00F8 (size: 0x4)
    float m_WaveFrequency;                                                            // 0x00FC (size: 0x4)
    float m_WaveScale;                                                                // 0x0100 (size: 0x4)

    void SetMaterial(class UMaterialInstanceDynamic* Material);
}; // Size: 0x148

class UWipersComponent : public UBoneAnimatorComponent
{
    TArray<class UMaterialInstanceDynamic*> DynamicWipersMaterials;                   // 0x0168 (size: 0x10)
    bool DebugDrawWipers;                                                             // 0x0178 (size: 0x1)
    TArray<FWiper> Wipers;                                                            // 0x0180 (size: 0x10)
    TArray<class UMaterialInterface*> WipersMaterials;                                // 0x0190 (size: 0x10)
    FName WaterDropRTParameter;                                                       // 0x01A0 (size: 0x8)
    FName SteamMaskRTParameter;                                                       // 0x01A8 (size: 0x8)
    FName DirtMaskRTParameter;                                                        // 0x01B0 (size: 0x8)
    FName MudRTParameter;                                                             // 0x01B8 (size: 0x8)
    FName WaterDropsWipersParameter;                                                  // 0x01C0 (size: 0x8)
    class UTexture* NeutralMap;                                                       // 0x01C8 (size: 0x8)

    void UseInCarCamera(bool bIsInCar);
}; // Size: 0x200

#endif
