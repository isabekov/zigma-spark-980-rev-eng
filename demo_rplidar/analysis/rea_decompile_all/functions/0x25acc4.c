// rea decompile_all
// name: FUN_0025acc4
// address: 0x25acc4
// body: available
// range: 0x25acc4-0x25ad4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025acc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar1 = (int *)FUN_0025a0f8();
  if (piVar1[2] == 0x45) {
    puVar6 = (undefined4 *)FUN_00261a04(*piVar1,piVar1,param_3,param_4);
    if (puVar6[2] != 0) {
      iVar7 = *(int *)(param_1 + 0xc);
      if (((*(int *)(iVar7 + -8) << 0x19 < 0) && ((int)((uint)*(byte *)(*piVar1 + 5) << 0x1d) < 0))
         && ((*(byte *)(*(int *)(iVar7 + -0x10) + 5) & 3) != 0)) {
        FUN_0025e270(param_1);
        iVar7 = *(int *)(param_1 + 0xc);
      }
      uVar2 = *(undefined4 *)(iVar7 + -0xc);
      uVar4 = *(undefined4 *)(iVar7 + -8);
      uVar5 = *(undefined4 *)(iVar7 + -4);
      *puVar6 = *(undefined4 *)(iVar7 + -0x10);
      puVar6[1] = uVar2;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar7 + -0x10);
      return;
    }
  }
  else {
    puVar6 = (undefined4 *)0x0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  *puVar3 = param_3;
  puVar3[1] = param_4;
  puVar3[2] = 0x13;
  *(undefined4 **)(param_1 + 0xc) = puVar3 + 4;
  FUN_00262cd4(param_1,piVar1,puVar3,puVar3 + -4,puVar6);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}

