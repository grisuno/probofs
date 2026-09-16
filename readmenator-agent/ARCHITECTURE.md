# Architecture

## Internal Dependencies

- `getsystem.c` -> `beacon.h`
- `loader.c` -> `beacon.h`
- `loader_fluc.c` -> `beacon.h`
- `shellcodeloader.c` -> `beacon.h`
- `sudo.c` -> `beacon.h`

## External Imports

- `beacon.h` -> `windows.h`
- `getsystem.c` -> `windows.h`
- `loader.c` -> `windows.h`
- `loader2.c` -> `process.h`
- `loader2.c` -> `stdio.h`
- `loader2.c` -> `stdlib.h`
- `loader2.c` -> `string.h`
- `loader2.c` -> `tlhelp32.h`
- `loader2.c` -> `windows.h`
- `loader2.c` -> `wininet.h`
- `loader_fluc.c` -> `windows.h`
- `shellcodeloader.c` -> `windows.h`
- `sudo.c` -> `windows.h`
