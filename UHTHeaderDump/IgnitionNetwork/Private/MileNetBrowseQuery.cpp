#include "MileNetBrowseQuery.h"

FMileNetBrowseQuery::FMileNetBrowseQuery() {
    this->PageIndex = 0;
    this->PageSize = 0;
    this->bAscending = false;
    this->Since = 0;
    this->bIncludeBanned = false;
    this->UseMajorVersion = false;
    this->TargetFileVersion = 0;
    this->Version = 0;
}

