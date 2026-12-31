#include "SearchEngine.h"
#include <algorithm>
#include <iostream>

// TODO (Vu Le Huy - chuc nang 6): cai dat tim kiem bang std::find_if.

SearchEngine::SearchEngine() {}

std::vector<AbstractLibraryResource*> SearchEngine::searchByTitle(const std::vector<AbstractLibraryResource*>& resources,
                                                                  const std::string& keyword) const {
    return std::vector<AbstractLibraryResource*>();
}

std::vector<AbstractLibraryResource*> SearchEngine::searchByAuthor(const std::vector<AbstractLibraryResource*>& resources,
                                                                   const std::string& keyword) const {
    return std::vector<AbstractLibraryResource*>();
}

std::vector<AbstractLibraryResource*> SearchEngine::searchByIsbn(const std::vector<AbstractLibraryResource*>& resources,
                                                                 const std::string& isbn) const {
    return std::vector<AbstractLibraryResource*>();
}

std::vector<AbstractLibraryResource*> SearchEngine::searchByGenre(const std::vector<AbstractLibraryResource*>& resources,
                                                                  const std::string& genre) const {
    return std::vector<AbstractLibraryResource*>();
}

void SearchEngine::displayResults(const std::vector<AbstractLibraryResource*>& results) const {
    std::cout << "Chuc nang 6 (tim kiem) chua duoc cai dat." << std::endl;
}
