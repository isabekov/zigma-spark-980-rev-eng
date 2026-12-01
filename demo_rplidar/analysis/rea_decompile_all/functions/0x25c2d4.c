// rea decompile_all
// name: FUN_0025c2d4
// address: 0x25c2d4
// body: available
// range: 0x25c2d4-0x25c34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25c34a to 0x25c1d8 FUN_0025c1d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c2d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  uVar5 = *(uint *)(param_1 + 0xc);
  while (iVar3 != 0) {
    puVar1 = (uint *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 8);
    if (uVar5 < *puVar1) {
      uVar5 = *puVar1;
    }
  }
  iVar3 = (int)(uVar5 - *(int *)(param_1 + 0x20)) >> 4;
  uVar5 = iVar3 + 1;
  if (*(int *)(param_1 + 0x60) < 0xf4241) {
    FUN_00261224(param_1);
  }
  else {
    FUN_0026104c();
  }
  if ((int)uVar5 < 0xf423c) {
    uVar4 = iVar3 + 8U & (int)uVar5 >> 0x20;
    if (uVar5 < 0xfffffff9) {
      uVar4 = uVar5;
    }
    puVar2 = (undefined *)(uVar5 + ((int)uVar4 >> 3) + 10);
    if (999999 < (int)puVar2) {
      puVar2 = &DAT_000f4240;
    }
    if ((int)puVar2 < *(int *)(param_1 + 0x60)) {
      FUN_0025c1d8(param_1,puVar2,&DAT_000f4240,param_4);
      return;
    }
  }
  return;
}

