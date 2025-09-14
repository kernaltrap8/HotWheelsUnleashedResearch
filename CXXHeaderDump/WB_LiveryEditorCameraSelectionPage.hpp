#ifndef UE4SS_SDK_WB_LiveryEditorCameraSelectionPage_HPP
#define UE4SS_SDK_WB_LiveryEditorCameraSelectionPage_HPP

class UWB_LiveryEditorCameraSelectionPage_C : public UProjectionEditorCameraSelectionPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UWB_NavBarLayerEditorWidget_C* WB_NavBarLayerEditorWidget;                  // 0x0310 (size: 0x8)

    void SequenceEvent__ENTRYPOINTWB_LiveryEditorCameraSelectionPage_0(class UWB_ButtonListWidget_C* Target Widget);
    void Play nested animation(class UWB_ButtonListWidget_C* Target Widget);
    void OnFreeCameraEnabled(bool bEnabled);
    void ExecuteUbergraph_WB_LiveryEditorCameraSelectionPage(int32 EntryPoint);
}; // Size: 0x318

#endif
