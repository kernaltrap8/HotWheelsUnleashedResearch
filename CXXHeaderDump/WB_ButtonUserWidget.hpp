#ifndef UE4SS_SDK_WB_ButtonUserWidget_HPP
#define UE4SS_SDK_WB_ButtonUserWidget_HPP

class UWB_ButtonUserWidget_C : public UGameSpecificButtonUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x07D0 (size: 0x8)
    class UIgnitionTextBlock* ButtonText;                                             // 0x07D8 (size: 0x8)
    class UIgnitionButton* IgnButton;                                                 // 0x07E0 (size: 0x8)
    class UImage* Platform;                                                           // 0x07E8 (size: 0x8)
    class UWB_GlowBkgButtonWidget_C* WB_GlowBkgButtonWidget;                          // 0x07F0 (size: 0x8)
    FUIOptionConfiguration OptionConfig;                                              // 0x07F8 (size: 0x70)
    class UItemModel* ItemModel;                                                      // 0x0868 (size: 0x8)

    class UItemModel* GetDataModel();
    void SequenceEvent__ENTRYPOINTWB_ButtonUserWidget_1(class UIgnitionTextBlock* TextButtonMenu);
    void SequenceEvent__ENTRYPOINTWB_ButtonUserWidget_0(class UIgnitionTextBlock* TextButtonMenu);
    void SetupUI(class UBlockedPlayerItemModel* InBlockedPlayerItemModel);
    void SetFamilyFont_text(class UObject* FontFamily, class UObject* FontMaterial, int32 FontSize);
    void FocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void UnfocusedEvent(class UIgnitionTextBlock* TextButtonMenu);
    void SetDataModel(class UItemModel* InDataModel);
    void OnDataModelRefreshed();
    void Construct();
    void OnInitialized();
    void ExecuteUbergraph_WB_ButtonUserWidget(int32 EntryPoint);
}; // Size: 0x870

#endif
