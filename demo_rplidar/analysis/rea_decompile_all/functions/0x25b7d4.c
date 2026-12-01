// rea decompile_all
// name: FUN_0025b7d4
// address: 0x25b7d4
// body: available
// range: 0x25b7d4-0x25b869 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0025b7d4(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  char *local_1c [2];
  
  uVar4 = 0;
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  local_1c[0] = (char *)0x0;
  if (-1 < (int)((uint)*(ushort *)((int)puVar6 + 0x22) << 0x1e)) {
LAB_0025b820:
    return "";
  }
  iVar7 = *(int *)*puVar6;
  if (*(byte *)(iVar7 + 6) == 0) {
LAB_0025b80e:
    iVar2 = param_2 - puVar6[4] >> 4;
    if (((iVar2 < 0) || ((int)(puVar6[1] - puVar6[4]) >> 4 <= iVar2)) ||
       (pcVar3 = (char *)FUN_0025b54c(*(int *)(iVar7 + 0xc),
                                      (puVar6[5] - *(int *)(*(int *)(iVar7 + 0xc) + 0x30) >> 2) + -1
                                      ,iVar2,local_1c), pcVar3 == (char *)0x0)) goto LAB_0025b820;
  }
  else {
    if (param_2 != **(int **)(iVar7 + 0x10)) {
      puVar1 = (undefined4 *)(iVar7 + 0x14);
      do {
        uVar4 = uVar4 + 1;
        if (uVar4 == *(byte *)(iVar7 + 6)) goto LAB_0025b80e;
        piVar5 = (int *)*puVar1;
        puVar1 = puVar1 + 1;
      } while (param_2 != *piVar5);
    }
    iVar7 = *(int *)(*(int *)(*(int *)(iVar7 + 0xc) + 0x40) + uVar4 * 8);
    if (iVar7 == 0) {
      local_1c[0] = "?";
    }
    else {
      local_1c[0] = (char *)(iVar7 + 0x10);
    }
    pcVar3 = "upvalue";
  }
  pcVar3 = (char *)FUN_0025ecc0(param_1," (%s \'%s\')",pcVar3,local_1c[0]);
  return pcVar3;
}

