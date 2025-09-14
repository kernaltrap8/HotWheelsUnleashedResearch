#ifndef UE4SS_SDK_WB_LiveryEditorClipboardWidget_HPP
#define UE4SS_SDK_WB_LiveryEditorClipboardWidget_HPP

class UWB_LiveryEditorClipboardWidget_C : public ULayerButtonScroll
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0948 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x0950 (size: 0x8)
    class UIgnitionTextBlock* TextNumDecals;                                          // 0x0958 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_WB_LiveryEditorClipboardWidget(int32 EntryPoint);
}; // Size: 0x960

#endif
