#include "SplitBranchData.h"

FSplitBranchData::FSplitBranchData() {
    this->Offset = 0;
    this->Length = 0;
    this->TryClose = false;
    this->AddSegmentWhenClosing = false;
    this->IsClosed = false;
}

