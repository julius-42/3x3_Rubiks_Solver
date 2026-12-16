#pragma once
#include <array>
#include <string>
#include <vector>

using Cube = std::array<std::array<char, 9>, 6>;

bool check(const Cube& cube);
std::vector<std::string> solve(const Cube& cube);