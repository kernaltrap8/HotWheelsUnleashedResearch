#ifndef UE4SS_SDK_WB_PlayerWinsNumWidget_HPP
#define UE4SS_SDK_WB_PlayerWinsNumWidget_HPP

class UWB_PlayerWinsNumWidget_C : public UIgnitionWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundGold_1;                              // 0x0290 (size: 0x8)
    class UHorizontalBox* HorizontalBoxBackgroundSilver;                              // 0x0298 (size: 0x8)
    class UIgnitionTextBlock* TxtVictories;                                           // 0x02A0 (size: 0x8)
    class UIgnitionTextBlock* TxtVictoriesNum;                                        // 0x02A8 (size: 0x8)

    void SetBackGround(bool isWinning);
    void Construct();
    void ExecuteUbergraph_WB_PlayerWinsNumWidget(int32 EntryPoint);
}; // Size: 0x2B0

#endif
