// rea decompile_all
// name: FUN_002560e4
// address: 0x2560e4
// body: available
// range: 0x2560e4-0x256195 inclusive
// range: 0x2561ac-0x2561b1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002560e4(char *param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  char *local_14;
  
  iVar1 = FUN_00255e38();
  if (iVar1 != 0) {
    FUN_002534ac(auStack_20);
    FUN_002524a8(auStack_1c,"../src/utilities.cc",0x13d);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_1c);
    poVar2 = std::operator<<(poVar2,"Check failed: !IsGoogleLoggingInitialized() ");
    poVar2 = std::operator<<(poVar2,"You called InitGoogleLogging() twice!");
    FUN_002534c2(auStack_20,poVar2);
    FUN_002524ee(auStack_1c);
  }
  local_14 = strrchr(param_1,0x2f);
  if (local_14 != (char *)0x0) {
    param_1 = local_14 + 1;
  }
  DAT_004e684c = param_1;
  DAT_004e6850 = pthread_self();
  FUN_0025056c(0x255dc5);
  return;
}

