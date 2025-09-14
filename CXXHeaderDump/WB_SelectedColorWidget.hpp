#ifndef UE4SS_SDK_WB_SelectedColorWidget_HPP
#define UE4SS_SDK_WB_SelectedColorWidget_HPP

class UWB_SelectedColorWidget_C : public UColorPreviewWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UImage* ImgSeparator;                                                       // 0x0290 (size: 0x8)

    void SetColor(const FLinearColor& NewColor);
    void ExecuteUbergraph_WB_SelectedColorWidget(int32 EntryPoint);
}; // Size: 0x298

#endif
