#ifndef CSwiftGitXHelpers_h
#define CSwiftGitXHelpers_h

#include <stdint.h>

/// Set the TCP connect timeout for git operations (milliseconds). 0 = system default.
void swiftgitx_set_server_connect_timeout(int32_t timeout_ms);

/// Set the overall server response timeout for git operations (milliseconds). 0 = system default.
void swiftgitx_set_server_timeout(int32_t timeout_ms);

#endif
