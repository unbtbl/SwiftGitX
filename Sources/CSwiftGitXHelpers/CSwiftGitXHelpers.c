#include "CSwiftGitXHelpers.h"
#include "git2.h"

void swiftgitx_set_server_connect_timeout(int32_t timeout_ms) {
    git_libgit2_opts(GIT_OPT_SET_SERVER_CONNECT_TIMEOUT, (int)timeout_ms);
}

void swiftgitx_set_server_timeout(int32_t timeout_ms) {
    git_libgit2_opts(GIT_OPT_SET_SERVER_TIMEOUT, (int)timeout_ms);
}
