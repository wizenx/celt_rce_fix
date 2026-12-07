Hook-based fix for Source Engine CELT vulnerability. 
The problem was in vaudio_celt.dll, server can call SVC_VoiceInit with negative version value (but client only accept 0-3), causing OOB.

# What this do?

We are hooking VoiceInit in engine.dll and checking version parameter for negative values, without file modifications. Can be useful for cheats in Source Engine games (like CS:GO).

# Other
Pattern in main.cpp - windows only (CS:GO).
