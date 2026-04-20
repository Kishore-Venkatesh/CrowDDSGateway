#pragma once

#include <string>

struct Message
{
    std::string topic;
    std::string payload;
    uint64_t timestamp;
    std::string corelation_id;
};