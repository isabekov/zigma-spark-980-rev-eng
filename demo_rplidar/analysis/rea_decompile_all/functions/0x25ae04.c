// rea decompile_all
// name: FUN_0025ae04
// address: 0x25ae04
// body: available
// range: 0x25ae04-0x25ae6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025ae04(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_28 [2];
  undefined4 local_20;
  
  piVar1 = (int *)FUN_0025a0f8();
  local_20 = 2;
  local_28[0] = param_3;
  puVar2 = (undefined4 *)FUN_0026200c(param_1,*piVar1,local_28);
  iVar6 = *(int *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(iVar6 + -0xc);
  uVar4 = *(undefined4 *)(iVar6 + -8);
  uVar5 = *(undefined4 *)(iVar6 + -4);
  *puVar2 = *(undefined4 *)(iVar6 + -0x10);
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  if (*(int *)(iVar6 + -8) << 0x19 < 0) {
    if (((int)((uint)*(byte *)(*piVar1 + 5) << 0x1d) < 0) &&
       ((*(byte *)(*(int *)(iVar6 + -0x10) + 5) & 3) != 0)) {
      FUN_0025e270(param_1);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
      return;
    }
  }
  *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar6 + -0x10);
  return;
}

