# Architecture

## Internal Dependencies

- `getsystem.c` -> `beacon.h`
- `loader.c` -> `beacon.h`
- `loader_fluc.c` -> `beacon.h`
- `shellcodeloader.c` -> `beacon.h`
- `sudo.c` -> `beacon.h`

## External Imports

- `beacon.h` -> windows.h
- `desktop_vnc.c` -> windows.h, winsock2.h
- `getsystem.c` -> windows.h
- `loader.c` -> windows.h
- `loader2.c` -> process.h, stdio.h, stdlib.h, string.h, tlhelp32.h, windows.h, wininet.h
- `loader_fluc.c` -> windows.h
- `shellcodeloader.c` -> windows.h
- `sudo.c` -> windows.h
