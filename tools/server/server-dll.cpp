#include "server-entry.h"

#if defined(_WIN32)
#    define LLAMA_SERVER_EXPORT __declspec(dllexport)
#else
#    define LLAMA_SERVER_EXPORT __attribute__((visibility("default")))
#endif

extern "C" LLAMA_SERVER_EXPORT int llama_server(int argc, char ** argv) {
    return llama_server_main(argc, argv);
}
