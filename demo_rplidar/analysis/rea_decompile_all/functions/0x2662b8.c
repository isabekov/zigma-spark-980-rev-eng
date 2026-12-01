// rea decompile_all
// name: FUN_002662b8
// address: 0x2662b8
// body: available
// range: 0x2662b8-0x2662ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002662b8(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_2 == -1) {
    return;
  }
  iVar2 = param_4;
  do {
    FUN_00266244(param_1,param_2,0xff,param_4,iVar2);
    uVar1 = *(uint *)(*(int *)(*param_1 + 0x30) + param_2 * 4) >> 0xe;
    param_2 = param_2 + (uVar1 - 0x1fffe);
    if (uVar1 == 0x1fffe) {
      return;
    }
    param_4 = param_2 + 1;
  } while (param_4 != 0);
  return;
}

