#ifndef SEARCH_ENGINE_H
#define SEARCH_ENGINE_H

#include <string>
#include <vector>
#include "AbstractLibraryResource.h"

// Tim kiem tai lieu theo ten, tac gia, ISBN hoac the loai.
// Dung std::find_if voi dieu kien tim kiem.
// Phan nay thuoc: Vu Le Huy (chuc nang 6).
class SearchEngine {
public:
    SearchEngine();

    std::vector<AbstractLibraryResource*> searchByTitle(const std::vector<AbstractLibraryResource*>& resources,
                                                        const std::string& keyword) const;
    std::vector<AbstractLibraryResource*> searchByAuthor(const std::vector<AbstractLibraryResource*>& resources,
                                                         const std::string& keyword) const;
    std::vector<AbstractLibraryResource*> searchByIsbn(const std::vector<AbstractLibraryResource*>& resources,
                                                       const std::string& isbn) const;
    std::vector<AbstractLibraryResource*> searchByGenre(const std::vector<AbstractLibraryResource*>& resources,
                                                        const std::string& genre) const;

    void displayResults(const std::vector<AbstractLibraryResource*>& results) const;
};

#endif
