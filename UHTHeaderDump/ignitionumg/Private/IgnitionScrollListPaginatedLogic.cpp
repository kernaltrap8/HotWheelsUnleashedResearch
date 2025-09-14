#include "IgnitionScrollListPaginatedLogic.h"

UIgnitionScrollListPaginatedLogic::UIgnitionScrollListPaginatedLogic() {
    this->TotalNumberOfPages = 1;
    this->MaxElementsInPage = 1;
}

int32 UIgnitionScrollListPaginatedLogic::GetCurrentIndexInPage(int32 Index) const {
    return 0;
}

int32 UIgnitionScrollListPaginatedLogic::CalculatePageNumber(int32 Index) const {
    return 0;
}


