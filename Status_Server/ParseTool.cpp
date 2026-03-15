#include "ParseTool.h"

std::string ParseTool::extract_and_remove_first_level(std::string& path)
{
    if (path.empty() || path == "/") {
        return "";
    }
    size_t start = path.find_first_not_of('/');
    if (start == std::string::npos) {
        path.clear();
        return "";
    }
    size_t end = path.find('/', start);

    std::string first_level = "/" + path.substr(start, end - start);

    if (end == std::string::npos) {
        path.clear();
    }
    else {
        size_t next_start = path.find_first_not_of('/', end);
        if (next_start == std::string::npos) {
            path.clear();
        }
        else {
            path = path.substr(next_start);
            path = "/" + path; 
        }
    }

    return first_level;
}
