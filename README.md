в терминале

`clang-format -n main.c`  - проверка

`clang-format -i main.c`  - исправление


compile for Windows:

`gcc -Werror -Wextra -Wall .\main.c -o a.exe`

cppcheck:

`cppcheck --enable=all --suppress=missingIncludeSystem .\main.c`

valgrind:

`valgrind --leak-check=full --track-origins=yes .\a.exe`

run tests:

- open MSYS2 MINGW64 terminal

- `cd /c/User/..../key_value_storage`

- `mingw32-make test`

for CLI:

`SET <type> <key> <value>`  example: `SET INT age 10` or `SET FLT weight 5.5` or `SET STR name Andrew`

`GET <key>` example `GET age` or `GET name`