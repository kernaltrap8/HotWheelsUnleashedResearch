#ifndef UE4SS_SDK_WB_ScrollListBlockedUsersViewWidget_HPP
#define UE4SS_SDK_WB_ScrollListBlockedUsersViewWidget_HPP

class UWB_ScrollListBlockedUsersViewWidget_C : public UGameSpecificScrollListView
{
    class UScrollBox* ButtonsContainer;                                               // 0x0318 (size: 0x8)

    class UWidget* DoCustomNavigation(EUINavigation Navigation);
    void GetScrollListAtomicItems(class UScrollBox*& InButtonContainer, class UIgnitionArrowButton*& InPreviousButton, class UIgnitionArrowButton*& InNextButton);
}; // Size: 0x320

#endif
