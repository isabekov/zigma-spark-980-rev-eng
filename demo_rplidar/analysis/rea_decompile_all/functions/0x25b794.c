// rea decompile_all
// name: FUN_0025b794
// address: 0x25b794
// body: available
// range: 0x25b794-0x25b7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025b794(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  
  if ((int)(param_3 << 0x17) < 0) {
    iVar2 = (param_3 & 0xfffffeff) * 0x10;
    if ((*(uint *)(*(int *)(param_1 + 0x2c) + iVar2 + 8) & 0xf) == 4) {
      *param_4 = *(int *)(*(int *)(param_1 + 0x2c) + iVar2) + 0x10;
      return;
    }
  }
  else {
    pcVar1 = (char *)FUN_0025b54c();
    if ((pcVar1 != (char *)0x0) && (*pcVar1 == 'c')) {
      return;
    }
  }
  *param_4 = (int)"?";
  return;
}

