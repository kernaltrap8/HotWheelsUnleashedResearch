#ifndef UE4SS_SDK_WB_OptionsHeader_HPP
#define UE4SS_SDK_WB_OptionsHeader_HPP

class UWB_OptionsHeader_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x07D8 (size: 0x8)
    class UIgnitionButton* IgnButton_5;                                               // 0x07E0 (size: 0x8)

    void OnInitialized();
    void ExecuteUbergraph_WB_OptionsHeader(int32 EntryPoint);
}; // Size: 0x7E8

#endif
