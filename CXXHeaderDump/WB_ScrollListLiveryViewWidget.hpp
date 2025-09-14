#ifndef UE4SS_SDK_WB_ScrollListLiveryViewWidget_HPP
#define UE4SS_SDK_WB_ScrollListLiveryViewWidget_HPP

class UWB_ScrollListLiveryViewWidget_C : public ULayersScrollListView
{
    class UScrollBox* ButtonsContainer;                                               // 0x0318 (size: 0x8)
    class UWB_LiveryEditorLevelCounterWidget_C* WB_LiveryEditorLevelCounterWidget;    // 0x0320 (size: 0x8)

    class UWidget* FocusOnLastElement(EUINavigation Navigation);
    class UWidget* FocusOnFirstElement(EUINavigation Navigation);
    void SetLayersCounterVisible(bool bVisible);
    void UpdateTotalLayersNum(int32 InLayersNum);
    void UpdateCurrentLayersNum(int32 InLayersNum);
    void GetScrollListAtomicItems(class UScrollBox*& InButtonContainer, class UIgnitionArrowButton*& InPreviousButton, class UIgnitionArrowButton*& InNextButton);
}; // Size: 0x328

#endif
