```mermaid
graph LR
    root["root"]
```

## Details

Static architecture map of 10 files (c, h, sh) in 1 components: root. Structure is extracted statically without LLM calls; component prose may be enriched locally.

### root (1)

root groups 7 files (c, h) around BEACON_H, datap, CALLBACK_OUTPUT, CALLBACK_ERROR, WIN32_LEAN_AND_MEAN. dwSize: define TH32CS_SNAPPROCESS 0x00000002

**Related Classes/Methods**:

- <a href="../beacon.h#L13-L16">beacon.h::BEACON_H</a>
- <a href="../beacon.h#L17-L32">beacon.h::datap</a>
- <a href="../beacon.h">beacon.h::CALLBACK_OUTPUT</a>
- <a href="../beacon.h#L34-L36">beacon.h::CALLBACK_ERROR</a>
- <a href="../getsystem.c#L16-L20">getsystem.c::WIN32_LEAN_AND_MEAN</a>
- <a href="../getsystem.c">getsystem.c::__imp_LoadLibraryA</a>
- <a href="../getsystem.c">getsystem.c::__imp_GetProcAddress</a>
- <a href="../getsystem.c#L23-L24">getsystem.c::__imp_CloseHandle</a>
