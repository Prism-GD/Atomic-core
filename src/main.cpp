#include <android/log.h>

namespace atomic
{
    namespace
    {
        constexpr const char* LOG_TAG = "ATOMIC";

        bool initialized = false;
    }

    void initialize()
    {
        if (initialized)
            return;

        initialized = true;
        __android_log_print(ANDROID_LOG_INFO, LOG_TAG, "ATOMIC Core initialized");
    }
}

extern "C"
{
    __attribute__((visibility("default")))
    const char* atomic_core_version()
    {
        return "0.1.0";
    }
}

__attribute__((constructor))
static void atomic_library_loaded()
{
    atomic::initialize();
}
