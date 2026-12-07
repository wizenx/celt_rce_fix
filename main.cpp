//engine.dll Windows (CS:GO)
constexpr char signature[] =
        "55 8B EC 51 53 8B D9 89 55 FC 8B 0D ? ? ? ? 56 57 81 F9 ? ? ? ? 75 ? "
        "F3 0F 10 05 ? ? ? ? 0F 2E 05 ? ? ? ? 8B 15 ? ? ? ? 9F F6 C4 44"; 

char __fastcall Hooks::VoiceInit(const char* codec, int version) //
{ 
    if (static_cast<unsigned>(version) >= 4 && codec && std::strcmp(codec, "vaudio_celt") == 0) // fix negative check
        return 0;

    if (!OriginalVoiceInit)
        return 0;

    return OriginalVoiceInit(codec, version);
}