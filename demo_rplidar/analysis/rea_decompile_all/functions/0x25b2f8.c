// rea decompile_all
// name: FUN_0025b2f8
// address: 0x25b2f8
// body: available
// range: 0x25b2f8-0x25b3e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0025b2f8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  piVar1 = (int *)FUN_0025a0f8();
  iVar9 = *piVar1;
  if ((piVar1[2] & 0x3fU) == 6) {
    if ((0 < param_3) && (param_3 <= *(int *)(*(int *)(iVar9 + 0xc) + 0xc))) {
      puVar10 = *(undefined4 **)(iVar9 + (param_3 + 3) * 4);
      iVar9 = *(int *)(*(int *)(*(int *)(iVar9 + 0xc) + 0x40) + (param_3 + 0x1fffffff) * 8);
      puVar6 = (undefined4 *)*puVar10;
      if (iVar9 == 0) {
        iVar9 = *(int *)(param_1 + 0xc);
        uVar2 = *(undefined4 *)(iVar9 + -0x10);
        uVar3 = *(undefined4 *)(iVar9 + -0xc);
        uVar4 = *(undefined4 *)(iVar9 + -8);
        uVar5 = *(undefined4 *)(iVar9 + -4);
        pcVar7 = "(*no name)";
        *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar9 + -0x10);
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
      }
      else {
        pcVar7 = (char *)(iVar9 + 0x10);
        if (pcVar7 == (char *)0x0) {
          return (char *)0x0;
        }
        iVar9 = *(int *)(param_1 + 0xc);
        uVar2 = *(undefined4 *)(iVar9 + -0x10);
        uVar3 = *(undefined4 *)(iVar9 + -0xc);
        uVar4 = *(undefined4 *)(iVar9 + -8);
        uVar5 = *(undefined4 *)(iVar9 + -4);
        *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar9 + -0x10);
        *puVar6 = uVar2;
        puVar6[1] = uVar3;
        puVar6[2] = uVar4;
        puVar6[3] = uVar5;
      }
      if (-1 < (int)(puVar6[2] << 0x19)) {
        return pcVar7;
      }
      if (puVar6 == puVar10 + 2) {
        FUN_0025e284(param_1,puVar10,uVar4,puVar10 + 2,param_4);
        return pcVar7;
      }
      return pcVar7;
    }
  }
  else if ((((piVar1[2] & 0x3fU) == 0x26) && (0 < param_3)) &&
          (param_3 <= (int)(uint)*(byte *)(iVar9 + 6))) {
    iVar8 = *(int *)(param_1 + 0xc);
    puVar6 = (undefined4 *)(iVar9 + param_3 * 0x10);
    uVar2 = *(undefined4 *)(iVar8 + -0x10);
    uVar3 = *(undefined4 *)(iVar8 + -0xc);
    uVar4 = *(undefined4 *)(iVar8 + -8);
    uVar5 = *(undefined4 *)(iVar8 + -4);
    *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(iVar8 + -0x10);
    *puVar6 = uVar2;
    puVar6[1] = uVar3;
    puVar6[2] = uVar4;
    puVar6[3] = uVar5;
    if (iVar9 == 0) {
      return "";
    }
    if (-1 < *(int *)(iVar8 + -8) << 0x19) {
      return "";
    }
    if (-1 < (int)((uint)*(byte *)(iVar9 + 5) << 0x1d)) {
      return "";
    }
    if ((*(byte *)(*(int *)(iVar8 + -0x10) + 5) & 3) == 0) {
      return "";
    }
    FUN_0025e24c(param_1,iVar9);
    return "";
  }
  return (char *)0x0;
}

