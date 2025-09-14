#ifndef UE4SS_SDK_ignitionpathcontrol_HPP
#define UE4SS_SDK_ignitionpathcontrol_HPP

struct FMaterialOverrideEditorData
{
    bool bOverrideMaterials;                                                          // 0x0000 (size: 0x1)
    class UMaterialInterface* EditMaterial;                                           // 0x0008 (size: 0x8)
    class UMaterialInterface* SelectedMaterial;                                       // 0x0010 (size: 0x8)
    class UMaterialInterface* InvisibleSelectedMaterial;                              // 0x0018 (size: 0x8)
    class UMaterialInterface* OverlappedMaterial;                                     // 0x0020 (size: 0x8)
    class UMaterialInterface* NoSnappedMaterial;                                      // 0x0028 (size: 0x8)
    class UMaterialInterface* SpecialSelectedMaterial;                                // 0x0030 (size: 0x8)
    class UMaterialInterface* SpecialOverlappedMaterial;                              // 0x0038 (size: 0x8)
    class UMaterialInterface* WallOverlappedMaterial;                                 // 0x0040 (size: 0x8)
    FLinearColor EditColor;                                                           // 0x0048 (size: 0x10)
    FLinearColor SelectedColor;                                                       // 0x0058 (size: 0x10)
    FLinearColor InvisibleSelectedColor;                                              // 0x0068 (size: 0x10)
    FLinearColor OverlappedColor;                                                     // 0x0078 (size: 0x10)
    FLinearColor NoSnappedColor;                                                      // 0x0088 (size: 0x10)
    FLinearColor SpecialSelectedColor;                                                // 0x0098 (size: 0x10)
    FLinearColor SpecialOverlappedColor;                                              // 0x00A8 (size: 0x10)
    class UMaterialParameterCollection* MaterialParameterCollection;                  // 0x00B8 (size: 0x8)

}; // Size: 0xC0

struct FTrackEditorData
{
    bool UseDefaultInputMap;                                                          // 0x0000 (size: 0x1)
    float DefaultCameraDistance;                                                      // 0x0004 (size: 0x4)
    float MinCameraDistance;                                                          // 0x0008 (size: 0x4)
    float MaxCameraDistance;                                                          // 0x000C (size: 0x4)
    float MinCameraDistanceOI;                                                        // 0x0010 (size: 0x4)
    float MaxCameraDistanceOI;                                                        // 0x0014 (size: 0x4)
    float CameraBoundary;                                                             // 0x0018 (size: 0x4)
    float CameraOrbitSpeed;                                                           // 0x001C (size: 0x4)
    float CameraMouseOrbitSpeed;                                                      // 0x0020 (size: 0x4)
    float CameraZoomSpeed;                                                            // 0x0024 (size: 0x4)
    bool AnimatedCameraMovement;                                                      // 0x0028 (size: 0x1)
    bool AutoZoomOnReset;                                                             // 0x0029 (size: 0x1)
    float AnimatedCameraSpeed;                                                        // 0x002C (size: 0x4)
    float RepeatActionDelayTime;                                                      // 0x0030 (size: 0x4)
    float CameraOrbitMinPitch;                                                        // 0x0034 (size: 0x4)
    float CameraOrbitMaxPitch;                                                        // 0x0038 (size: 0x4)
    float EditDeadZoneStick;                                                          // 0x003C (size: 0x4)
    float EditDeadZoneAxisStick;                                                      // 0x0040 (size: 0x4)
    float EditSpecialDeadZoneStick;                                                   // 0x0044 (size: 0x4)
    float EditSpecialDeadZoneAxisStick;                                               // 0x0048 (size: 0x4)
    float EditMinPitch;                                                               // 0x004C (size: 0x4)
    float EditMaxPitch;                                                               // 0x0050 (size: 0x4)
    float EditMinYaw;                                                                 // 0x0054 (size: 0x4)
    float EditMaxYaw;                                                                 // 0x0058 (size: 0x4)
    float EditMinRoll;                                                                // 0x005C (size: 0x4)
    float EditMaxRoll;                                                                // 0x0060 (size: 0x4)
    float EditStartRollLimit;                                                         // 0x0064 (size: 0x4)
    float EditStartPitchLimit;                                                        // 0x0068 (size: 0x4)
    float EditLengthIncrementStep;                                                    // 0x006C (size: 0x4)
    float EditRotationIncrementStep;                                                  // 0x0070 (size: 0x4)
    float EditMoveIncrementStep;                                                      // 0x0074 (size: 0x4)
    float EditMoveZIncrementStep;                                                     // 0x0078 (size: 0x4)
    TArray<float> NavigationSpeeds;                                                   // 0x0080 (size: 0x10)
    int32 DefaultNavigationSpeedIndex;                                                // 0x0090 (size: 0x4)
    float DefaultStrafeSpeed;                                                         // 0x0094 (size: 0x4)
    TEnumAsByte<ECollisionChannel> CameraCollisionChannel;                            // 0x0098 (size: 0x1)
    float EditLengthMin;                                                              // 0x009C (size: 0x4)
    float EditLengthMax;                                                              // 0x00A0 (size: 0x4)
    float StrafeVerticalMax;                                                          // 0x00A4 (size: 0x4)
    float StrafeHorizontalMax;                                                        // 0x00A8 (size: 0x4)
    int32 MaxUndoOperations;                                                          // 0x00AC (size: 0x4)
    float IOPositionThreshold;                                                        // 0x00B0 (size: 0x4)
    bool ResetRollAfterRotationReset;                                                 // 0x00B4 (size: 0x1)
    bool CopyLastSegmentWhenAddingNewOne;                                             // 0x00B5 (size: 0x1)
    bool AutoResetCameraDuringEditing;                                                // 0x00B6 (size: 0x1)
    bool ApplyRollOffsetDuringRollRotation;                                           // 0x00B7 (size: 0x1)
    bool BlockEditWhenCollideWithEnv;                                                 // 0x00B8 (size: 0x1)
    bool BlockEditWhenCollideWithTrack;                                               // 0x00B9 (size: 0x1)
    FMaterialOverrideEditorData MaterialEditorData;                                   // 0x00C0 (size: 0xC0)
    FRuntimeFloatCurve SelectionPulseEffect;                                          // 0x0180 (size: 0x88)
    FRuntimeFloatCurve NoSnapPulseEffect;                                             // 0x0208 (size: 0x88)
    float SnapFailedPulseDuration;                                                    // 0x0290 (size: 0x4)
    FLinearColor WrongEditingColor;                                                   // 0x0294 (size: 0x10)
    FLinearColor EditingColor;                                                        // 0x02A4 (size: 0x10)
    FLinearColor SelectionColor;                                                      // 0x02B4 (size: 0x10)
    FLinearColor BuildingColor;                                                       // 0x02C4 (size: 0x10)

}; // Size: 0x2D8

class Uignitionpathcontrol : public UIgnitionPathBaseControl
{
    bool TrackEditingEnabled;                                                         // 0x0050 (size: 0x1)
    class AIgnitionPathCameraActor* TrackEditorCamera;                                // 0x0068 (size: 0x8)

    void UndoAction();
    void ToggleNavSpeed();
    void ToggleLocalGlobal();
    void ToggleEditMode(bool BackwardCycles);
    void TerrainSnap();
    void StretchUD(float Val);
    void StrafeUD(float Val, const bool StrafeFirstPoint);
    void StrafeLR(float Val, const bool StrafeFirstPoint);
    void SpecialObjsNavigationUD(float Val, bool EditLength);
    void SpecialObjsNavigationLR(float Val);
    void SetSelectedSegmentWallObject(const FName& SideWallID, const TArray<FName>& SideWallObjectList, const ESideType& SideType, const bool EnableWall);
    void SetRollOffsetAxisType(const int32 InRollOffsetAxisType);
    void SetNavSpeedIndex(int32 SpeedIndex);
    void SetFirstModuleRotationReset(const FRotator& InRot);
    void SetFirstModuleRotation(const FRotator& InRot);
    void SetFirstModulePosition(const FVector& InPos);
    void SetEditMode(const ETrackEditorEditModeEnum& NewEditMode, bool InPushUndo);
    int32 SelectSpecialObject(const FName& NameID);
    void SelectSegmentParts(const int32 Increment, const int32 Side, const bool MultiSelectionEnabled, const int32 RepeatSateParam, const int32 ActionId);
    void SelectPrevSegmentParts(const bool MultiSelectionEnabled, const int32 Side, const int32 Increment);
    void SelectNextSegmentParts(const bool MultiSelectionEnabled, const int32 Side, const int32 Increment);
    int32 SelectModule(const FName& NameID);
    void RotPartYaw(float Val, const bool RotateFirstPoint);
    void RotPartRoll(float Val);
    void RotPartPitch(float Val, const bool RotateFirstPoint);
    bool RotCameraUP(float Val, bool ScaleOffsetValue);
    bool RotCameraLR(float Val, bool ScaleOffsetValue);
    void ResetRotation();
    void ResetNavSpeedIndex();
    void ResetCamera(bool FullReset);
    void RemovePart(int32 RepeatSateParam);
    void RedoAction();
    bool IsUndoActionAvailable();
    bool IsTryCloseOn();
    bool IsTerrainSnapAvailable();
    bool IsSpecialObjectAvailable();
    bool IsRollInterpolationAvailable();
    bool IsRemoveActionAvailable();
    bool IsRedoActionAvailable();
    bool IsPlacementRepeatActionAvailable();
    bool IsModuleEditable(const FName& NameID);
    bool IsLastModuleSelected();
    bool IsCustomizationAvailable();
    bool IsCurrentSideWallEnable(const ESideType& SideType);
    bool IsConfirmActionAvailable();
    void InputActionToggleLocalGlobal();
    void InputActionRollOffset();
    void InputActionRollInterpolation();
    void InputActionCloseCircuit();
    int32 GetSelectedSegmentsCount();
    int32 GetRollOffsetAxisType();
    EInterpolation GetRollInterpolation();
    int32 GetNavSpeedIndex();
    FRotator GetFirstModuleRotation();
    FVector GetFirstModulePosition();
    FName GetCurrentSideWall(const ESideType& SideType);
    FName GetCurrentObject();
    FName GetCurrentModule();
    int32 FindSpecialObject(const FName& NameID);
    int32 FindSideWallObject(const FName& SideWallObject, const ESideType& SideType);
    int32 FindModule(const FName& NameID);
    void Confirm(int32 RepeatSateParam, bool AddConfirmedSegment, bool PushUndoAction);
    void ChangeRollOffsetAxisType();
    bool CanEditSpecialObjectLength();
    void CameraZoom(float Val);
}; // Size: 0x270

#endif
