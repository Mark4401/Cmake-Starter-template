#ifndef LIBRARY_H
#define LIBRARY_H

#include<iostream>

using namespace std;

#ifdef _WIN32
#ifdef ENABLE_LIBRARY_EXPORT_FLAG
#define LIBRARY_DEMO __declspec(dllexport)
#else
#define LIBRARY_DEMO __declspec(dllimport)
#endif
#else
#define LIBRARY_DEMO
#endif


#ifdef __cplusplus
extern "C" {
#endif

    LIBRARY_DEMO extern string library_demo_header_string_variable;

    LIBRARY_DEMO void Demo_function_();

    LIBRARY_DEMO void internal_code_test_function();


#ifdef __cplusplus
} // extern "C"
#endif

#endif // LIBRARY_H!
