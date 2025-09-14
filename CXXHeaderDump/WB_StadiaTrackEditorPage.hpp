#ifndef UE4SS_SDK_WB_StadiaTrackEditorPage_HPP
#define UE4SS_SDK_WB_StadiaTrackEditorPage_HPP

class UWB_StadiaTrackEditorPage_C : public UTrackEditorPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C0 (size: 0x8)
    class UWidgetAnimation* CommandsPanelReleaseAnimation;                            // 0x03C8 (size: 0x8)
    class UWidgetAnimation* CommandsPanelPressAnimation;                              // 0x03D0 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x03D8 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_ChangeCategory;                     // 0x03E0 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_ChangeCustomization;                // 0x03E8 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_ChangeModule;                       // 0x03F0 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Confirm;                            // 0x03F8 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_ConfirmEditSelection;               // 0x0400 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Customize;                          // 0x0408 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_CustomizeBack;                      // 0x0410 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Edit-Module-Yaw;                    // 0x0418 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Erase;                              // 0x0420 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Navigate;                           // 0x0428 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Partial-Strafe;                     // 0x0430 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Placement-Repeat;                   // 0x0438 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Redo;                               // 0x0440 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Reset-Camera;                       // 0x0448 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Reset-Rotation;                     // 0x0450 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Roll-Pitch;                         // 0x0458 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Rotate;                             // 0x0460 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_RotateMove;                         // 0x0468 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Select-Module;                      // 0x0470 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Select-Split;                       // 0x0478 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Strafe;                             // 0x0480 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Stretch-IO;                         // 0x0488 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Terrain-Snap;                       // 0x0490 (size: 0x8)
    class UNavigationButtonSlot* Slot_TrackEditor_Undo;                               // 0x0498 (size: 0x8)
    class UWB_SelectionTitleWidget_C* WB_SelectionTitleWidget;                        // 0x04A0 (size: 0x8)
    class UWB_TrackEditorAxisWidget_C* WB_TrackEditorAxisWidget;                      // 0x04A8 (size: 0x8)
    class UWB_TrackEditorLayoutWidget_C* WB_TrackEditorLayoutWidget;                  // 0x04B0 (size: 0x8)
    class UWB_TrackEditorProgressbarWidget_C* WB_TrackEditorProgressbarWidget;        // 0x04B8 (size: 0x8)
    ETrackEditorInputType CurrentTrackEditorType;                                     // 0x04C0 (size: 0x1)

    void SetupSelectionUI(class UItemModel* InModel);
    void PlayInputTypeChangedAnimation(ETrackEditorInputType InNewInputType);
    void OnInputTypeChanged(ETrackEditorInputType InInputType);
    void OnTabSelectionDomainRefreshed(int32 InModelsCount, int32 InDisabledModelsCount);
    void OnSelectionChanged(const class UItemModel* OldSelectionModel, const class UItemModel* NewSelectionModel);
    void ExecuteUbergraph_WB_StadiaTrackEditorPage(int32 EntryPoint);
}; // Size: 0x4C1

#endif
