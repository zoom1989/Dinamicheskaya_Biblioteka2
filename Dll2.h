#ifndef DLL2_H
#define DLL2_H

#include <string>

#ifdef DLL2_EXPORTS
#define DLL2_API __declspec(dllexport)
#else
#define DLL2_API __declspec(dllimport)
#endif

class DLL2_API Leaver {
public:
    std::string leave(const std::string& name) const;
};

#endif