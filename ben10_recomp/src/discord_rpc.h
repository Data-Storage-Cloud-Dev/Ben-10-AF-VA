#pragma once

#include <string>

namespace ben10 {

void StartDiscordRichPresence(const std::string& details, const std::string& state);
void StopDiscordRichPresence();

}  // namespace ben10
