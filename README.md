Hook-based fix for Source Engine CELT vulnerability. 
The problem was in vaudio_celt.dll, server can call SVC_VoiceInit with negative version value (but client only accept 0-3).

Pattern in main.cpp - windows only (CS:GO). We hook VoiceInit and checking the version parameter, without file modifications.