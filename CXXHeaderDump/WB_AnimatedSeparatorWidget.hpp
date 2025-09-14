#ifndef UE4SS_SDK_WB_AnimatedSeparatorWidget_HPP
#define UE4SS_SDK_WB_AnimatedSeparatorWidget_HPP

class UWB_AnimatedSeparatorWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UIgnitionButton* IgnButton_5;                                               // 0x07D8 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_AnimatedSeparatorWidget(int32 EntryPoint);
}; // Size: 0x7E0

#endif
