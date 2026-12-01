// rea decompile_all
// name: FUN_0009bd1c
// address: 0x9bd1c
// body: available
// range: 0x9bd1c-0x9bd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009bd1c(int param_1,undefined1 param_2)

{
  ostream *poVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  *(undefined1 *)(param_1 + 0x41) = param_2;
  FUN_0024f8a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0x116);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"set_cal_state ",0xe);
  if (*(char *)(param_1 + 0x41) == '\0') {
    iVar3 = 3;
    pcVar2 = (char *)&DAT_003d069c;
  }
  else {
    iVar3 = 2;
    pcVar2 = "on";
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,pcVar2,iVar3);
  FUN_0024ff84(auStack_18);
  return;
}

