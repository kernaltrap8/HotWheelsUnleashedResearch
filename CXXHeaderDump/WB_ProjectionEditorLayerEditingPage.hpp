#ifndef UE4SS_SDK_WB_ProjectionEditorLayerEditingPage_HPP
#define UE4SS_SDK_WB_ProjectionEditorLayerEditingPage_HPP

class UWB_ProjectionEditorLayerEditingPage_C : public UProjectionEditorLayerEditingPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* EnterAnimation;                                           // 0x0338 (size: 0x8)
    class UIgnitionTextBlock* AreaNameText;                                           // 0x0340 (size: 0x8)
    class UWB_LiveryEditorAxisWidget_C* AxisWidget;                                   // 0x0348 (size: 0x8)
    class UWB_LiveryEditorLevelCounterWidget_C* LevelCounterWidget;                   // 0x0350 (size: 0x8)

    void Construct();
    void RefreshUI();
    void OnEditingModeChanged(ELayerEditingMode OldMode, ELayerEditingMode NewMode);
    void ExecuteUbergraph_WB_ProjectionEditorLayerEditingPage(int32 EntryPoint);
}; // Size: 0x358

#endif
