#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=EInterpolation -FallbackName=EInterpolation
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=ESideType -FallbackName=ESideType
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=ETrackEditorEditModeEnum -FallbackName=ETrackEditorEditModeEnum
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionpath -ObjectName=IgnitionPathBaseControl -FallbackName=IgnitionPathBaseControl
#include "ignitionpathcontrol.generated.h"

class AIgnitionPathCameraActor;

UCLASS(Blueprintable, CollapseCategories)
class IGNITIONPATHCONTROL_API Uignitionpathcontrol : public UIgnitionPathBaseControl {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool TrackEditingEnabled;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionPathCameraActor* TrackEditorCamera;
    
public:
    Uignitionpathcontrol();

    UFUNCTION(BlueprintCallable)
    void UndoAction();
    
    UFUNCTION(BlueprintCallable)
    void ToggleNavSpeed();
    
    UFUNCTION(BlueprintCallable)
    void ToggleLocalGlobal();
    
    UFUNCTION(BlueprintCallable)
    void ToggleEditMode(bool BackwardCycles);
    
    UFUNCTION(BlueprintCallable)
    void TerrainSnap();
    
    UFUNCTION(BlueprintCallable)
    void StretchUD(float Val);
    
    UFUNCTION(BlueprintCallable)
    void StrafeUD(float Val, const bool StrafeFirstPoint);
    
    UFUNCTION(BlueprintCallable)
    void StrafeLR(float Val, const bool StrafeFirstPoint);
    
    UFUNCTION(BlueprintCallable)
    void SpecialObjsNavigationUD(float Val, bool EditLength);
    
    UFUNCTION(BlueprintCallable)
    void SpecialObjsNavigationLR(float Val);
    
    UFUNCTION(BlueprintCallable)
    void SetSelectedSegmentWallObject(const FName& SideWallID, const TArray<FName>& SideWallObjectList, const ESideType& SideType, const bool EnableWall);
    
    UFUNCTION(BlueprintCallable)
    void SetRollOffsetAxisType(const int32 InRollOffsetAxisType);
    
    UFUNCTION(BlueprintCallable)
    void SetNavSpeedIndex(int32 SpeedIndex);
    
    UFUNCTION(BlueprintCallable)
    void SetFirstModuleRotationReset(const FRotator& InRot);
    
    UFUNCTION(BlueprintCallable)
    void SetFirstModuleRotation(const FRotator& InRot);
    
    UFUNCTION(BlueprintCallable)
    void SetFirstModulePosition(const FVector& InPos);
    
    UFUNCTION(BlueprintCallable)
    void SetEditMode(const ETrackEditorEditModeEnum& NewEditMode, bool InPushUndo);
    
    UFUNCTION(BlueprintCallable)
    int32 SelectSpecialObject(const FName& NameID);
    
    UFUNCTION(BlueprintCallable)
    void SelectSegmentParts(const int32 Increment, const int32 Side, const bool MultiSelectionEnabled, const int32 RepeatSateParam, const int32 ActionId);
    
    UFUNCTION(BlueprintCallable)
    void SelectPrevSegmentParts(const bool MultiSelectionEnabled, const int32 Side, const int32 Increment);
    
    UFUNCTION(BlueprintCallable)
    void SelectNextSegmentParts(const bool MultiSelectionEnabled, const int32 Side, const int32 Increment);
    
    UFUNCTION(BlueprintCallable)
    int32 SelectModule(const FName& NameID);
    
    UFUNCTION(BlueprintCallable)
    void RotPartYaw(float Val, const bool RotateFirstPoint);
    
    UFUNCTION(BlueprintCallable)
    void RotPartRoll(float Val);
    
    UFUNCTION(BlueprintCallable)
    void RotPartPitch(float Val, const bool RotateFirstPoint);
    
    UFUNCTION(BlueprintCallable)
    bool RotCameraUP(float Val, bool ScaleOffsetValue);
    
    UFUNCTION(BlueprintCallable)
    bool RotCameraLR(float Val, bool ScaleOffsetValue);
    
    UFUNCTION(BlueprintCallable)
    void ResetRotation();
    
    UFUNCTION(BlueprintCallable)
    void ResetNavSpeedIndex();
    
    UFUNCTION(BlueprintCallable)
    void ResetCamera(bool FullReset);
    
    UFUNCTION(BlueprintCallable)
    void RemovePart(int32 RepeatSateParam);
    
    UFUNCTION(BlueprintCallable)
    void RedoAction();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUndoActionAvailable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTryCloseOn() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsTerrainSnapAvailable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSpecialObjectAvailable() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsRollInterpolationAvailable();
    
    UFUNCTION(BlueprintCallable)
    bool IsRemoveActionAvailable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRedoActionAvailable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlacementRepeatActionAvailable() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsModuleEditable(const FName& NameID);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLastModuleSelected() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCustomizationAvailable() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsCurrentSideWallEnable(const ESideType& SideType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsConfirmActionAvailable() const;
    
    UFUNCTION(BlueprintCallable)
    void InputActionToggleLocalGlobal();
    
    UFUNCTION(BlueprintCallable)
    void InputActionRollOffset();
    
    UFUNCTION(BlueprintCallable)
    void InputActionRollInterpolation();
    
    UFUNCTION(BlueprintCallable)
    void InputActionCloseCircuit();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSelectedSegmentsCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRollOffsetAxisType() const;
    
    UFUNCTION(BlueprintCallable)
    EInterpolation GetRollInterpolation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNavSpeedIndex() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRotator GetFirstModuleRotation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetFirstModulePosition() const;
    
    UFUNCTION(BlueprintCallable)
    FName GetCurrentSideWall(const ESideType& SideType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentObject() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetCurrentModule() const;
    
    UFUNCTION(BlueprintCallable)
    int32 FindSpecialObject(const FName& NameID);
    
    UFUNCTION(BlueprintCallable)
    int32 FindSideWallObject(const FName& SideWallObject, const ESideType& SideType);
    
    UFUNCTION(BlueprintCallable)
    int32 FindModule(const FName& NameID);
    
    UFUNCTION(BlueprintCallable)
    void Confirm(int32 RepeatSateParam, bool AddConfirmedSegment, bool PushUndoAction);
    
    UFUNCTION(BlueprintCallable)
    void ChangeRollOffsetAxisType();
    
    UFUNCTION(BlueprintCallable)
    bool CanEditSpecialObjectLength();
    
    UFUNCTION(BlueprintCallable)
    void CameraZoom(float Val);
    
};

