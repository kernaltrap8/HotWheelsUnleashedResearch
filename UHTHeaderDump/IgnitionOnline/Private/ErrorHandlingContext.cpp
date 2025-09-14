#include "ErrorHandlingContext.h"

FErrorHandlingContext::FErrorHandlingContext() {
    this->State = EErrorHandlerState::Suppressed;
}

