#pragma once

#include "Shelf.h"

// What the shelf shows for an item in the reader's language. The Spanish text
// lives in Shelf.cpp and the English in ShelfEnglish.cpp; an item's `title`
// stays its identity whatever is drawn.
namespace shelf {

const char* titleOf(const Item& item);
const char* blurbOf(const Item& item);
const char* aboutOf(const Item& item);
const char* tabName(const char* tab);
// False, naming the item, when a shelf item has no English line.
bool everyItemHasEnglish(const char** missing);

}  // namespace shelf
