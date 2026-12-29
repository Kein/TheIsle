#include "GameServerData.h"

FGameServerData::FGameServerData() {
    this->ServerType = EGameServerType::Unverified;
    this->Players = 0;
    this->MaxPlayers = 0;
    this->bHasPassword = false;
    this->QueuePort = 0;
    this->bHasQueue = false;
    this->ModState = ETIServerModState::None;
}

