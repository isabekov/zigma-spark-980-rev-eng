// rea decompile_all
// name: FUN_0025a6e4
// address: 0x25a6e4
// body: available
// range: 0x25a6e4-0x25a73d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025a6e4(int param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_0025a0f8();
  if ((piVar1[2] & 0xfU) != 4) {
    if ((piVar1[2] & 0xfU) != 3) {
      if (param_3 == (uint *)0x0) {
        return 0;
      }
      *param_3 = 0;
      return 0;
    }
    FUN_0025ec24(param_1,piVar1);
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      FUN_0025e440(param_1);
    }
    piVar1 = (int *)FUN_0025a0f8(param_1,param_2);
  }
  if (param_3 != (uint *)0x0) {
    iVar2 = *piVar1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    *param_3 = uVar3;
  }
  return *piVar1 + 0x10;
}

