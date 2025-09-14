#include "EOSNetDriver.h"
#include "EOSNetConnection.h"

UEOSNetDriver::UEOSNetDriver() : UIpNetDriver(FObjectInitializer::Get()) {
    this->NetConnectionClassName = TEXT("/Script/OnlineSubsystemEOS.EOSNetConnection");
    this->NetConnectionClass = UEOSNetConnection::StaticClass();
    this->ChannelDefinitions.AddDefaulted(3);
}


