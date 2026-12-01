// rea decompile_all
// name: FUN_0025ac38
// address: 0x25ac38
// body: available
// range: 0x25ac38-0x25aca9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025ac38(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar1 = (int *)FUN_0025a0f8();
  if (piVar1[2] == 0x45) {
    puVar6 = (undefined4 *)FUN_00261ac4(*piVar1,*(int *)(param_1 + 0xc) + -0x20);
    if (puVar6[2] != 0) {
      iVar5 = *(int *)(param_1 + 0xc);
      if (((*(int *)(iVar5 + -8) << 0x19 < 0) && ((int)((uint)*(byte *)(*piVar1 + 5) << 0x1d) < 0))
         && ((*(byte *)(*(int *)(iVar5 + -0x10) + 5) & 3) != 0)) {
        FUN_0025e270(param_1);
        iVar5 = *(int *)(param_1 + 0xc);
      }
      uVar4 = *(undefined4 *)(iVar5 + -4);
      uVar3 = *(undefined4 *)(iVar5 + -8);
      uVar2 = *(undefined4 *)(iVar5 + -0xc);
      *puVar6 = *(undefined4 *)(iVar5 + -0x10);
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      goto LAB_0025ac62;
    }
  }
  else {
    puVar6 = (undefined4 *)0x0;
  }
  FUN_00262cd4(param_1,piVar1,*(int *)(param_1 + 0xc) + -0x20,*(int *)(param_1 + 0xc) + -0x10,puVar6
              );
  iVar5 = *(int *)(param_1 + 0xc);
LAB_0025ac62:
  *(int *)(param_1 + 0xc) = iVar5 + -0x20;
  return;
}

