// rea decompile_all
// name: FUN_002660f4
// address: 0x2660f4
// body: available
// range: 0x2660f4-0x266161 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002660f4(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  char *pcVar2;
  undefined1 auStack_1030 [4112];
  
  sVar1 = strlen(param_3);
  FUN_00265774(param_1,auStack_1030);
  while (pcVar2 = strstr(param_2,param_3), pcVar2 != (char *)0x0) {
    FUN_00265688(auStack_1030,param_2,(int)pcVar2 - (int)param_2);
    FUN_002656ac(auStack_1030,param_4);
    param_2 = pcVar2 + sVar1;
  }
  FUN_002656ac(auStack_1030,param_2);
  FUN_002656c8(auStack_1030);
  FUN_0025a6e4(param_1,0xffffffff,0);
  return;
}

