#include <pwd.h>
#include <stdint.h>
#include <string.h>
#include <unistd.h>

uint64_t blood_terminal_login_shell(uint8_t *out, size_t capacity) {
    struct passwd entry;
    struct passwd *account;
    char storage[16384];
    if (getpwuid_r(getuid(), &entry, storage, sizeof storage, &account) != 0 ||
        !account || !account->pw_shell || account->pw_shell[0] != '/') {
        return 0;
    }
    size_t length = strlen(account->pw_shell);
    if (length > capacity) return 0;
    memcpy(out, account->pw_shell, length);
    return length;
}
