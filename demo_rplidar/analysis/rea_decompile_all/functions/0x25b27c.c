// rea decompile_all
// name: FUN_0025b27c
// address: 0x25b27c
// body: available
// range: 0x25b27c-0x25b2ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0025b27c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  
  piVar1 = (int *)FUN_0025a0f8();
  iVar4 = *piVar1;
  if ((piVar1[2] & 0x3fU) == 6) {
    if ((0 < param_3) && (param_3 <= *(int *)(*(int *)(iVar4 + 0xc) + 0xc))) {
      iVar9 = *(int *)(*(int *)(*(int *)(iVar4 + 0xc) + 0x40) + (param_3 + 0x1fffffff) * 8);
      puVar5 = (undefined4 *)**(undefined4 **)(iVar4 + (param_3 + 3) * 4);
      if (iVar9 == 0) {
        pcVar8 = "(*no name)";
      }
      else {
        pcVar8 = (char *)(iVar9 + 0x10);
        if (pcVar8 == (char *)0x0) {
          return (char *)0x0;
        }
      }
      goto LAB_0025b2a8;
    }
  }
  else if ((((piVar1[2] & 0x3fU) == 0x26) && (0 < param_3)) &&
          (param_3 <= (int)(uint)*(byte *)(iVar4 + 6))) {
    puVar5 = (undefined4 *)(iVar4 + param_3 * 0x10);
    pcVar8 = "";
LAB_0025b2a8:
    puVar7 = *(undefined4 **)(param_1 + 0xc);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar6 = puVar5[3];
    *puVar7 = *puVar5;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar6;
    *(undefined4 **)(param_1 + 0xc) = puVar7 + 4;
    return pcVar8;
  }
  return (char *)0x0;
}

