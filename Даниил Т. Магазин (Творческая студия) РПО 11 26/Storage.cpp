#include "Storage.hpp"
#include "Account.hpp"

size_t sizeSt = 0;
size_t* idArr = nullptr;
std::wstring* nameArr = nullptr;
size_t* countArr = nullptr;
double* priceArr = nullptr;

bool isStoregeCreated = false;

size_t maxStorageSize = 500;
size_t currentStorageSize = 0;
double maxPrice = 100000;