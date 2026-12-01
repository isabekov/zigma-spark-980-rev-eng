// rea decompile_all
// name: FUN_003a5aa4
// address: 0x3a5aa4
// body: available
// range: 0x3a5aa4-0x3a5ae5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5aa4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_003a411c();
  if (0 < iVar1) {
    uVar3 = *(uint *)(param_1 + 0x24c);
    iVar6 = 0;
    uVar2 = extraout_r2;
    do {
      if (uVar3 == 0) {
        return;
      }
      puVar5 = (undefined4 *)(param_2 + -4);
      uVar4 = 0;
      do {
        puVar5 = puVar5 + 1;
        FUN_003a583c(param_1,*puVar5,uVar2,uVar3,param_4);
        uVar3 = *(uint *)(param_1 + 0x24c);
        uVar4 = uVar4 + 1;
        uVar2 = extraout_r2_00;
      } while (uVar4 < uVar3);
      iVar6 = iVar6 + 1;
    } while (iVar1 != iVar6);
  }
  return;
}

