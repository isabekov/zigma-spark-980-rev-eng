// rea decompile_all
// name: FUN_0025b49c
// address: 0x25b49c
// body: available
// range: 0x25b49c-0x25b52d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0025b49c(int param_1,int *param_2,int param_3,int *param_4)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if ((int)((uint)*(ushort *)((int)param_2 + 0x22) << 0x1e) < 0) {
    if (param_3 < 0) {
      piVar3 = (int *)*param_2;
      uVar2 = (uint)*(byte *)(*(int *)(*piVar3 + 0xc) + 6);
      if (-param_3 < (int)((param_2[4] - (int)piVar3 >> 4) - uVar2)) {
        *param_4 = (int)(piVar3 + (uVar2 - param_3) * 4);
        return "(*vararg)";
      }
      return (char *)0x0;
    }
    iVar6 = param_2[4];
    pcVar1 = (char *)FUN_0025d38c(*(int *)(*(int *)*param_2 + 0xc),param_3,
                                  (param_2[5] - *(int *)(*(int *)(*(int *)*param_2 + 0xc) + 0x30) >>
                                  2) + -1);
    if (pcVar1 != (char *)0x0) goto LAB_0025b4cc;
  }
  else {
    iVar6 = *param_2 + 0x10;
  }
  if (param_2 == *(int **)(param_1 + 0x14)) {
    iVar4 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar4 = *(int *)param_2[3];
  }
  iVar5 = iVar4 - iVar6 >> 4;
  bVar7 = iVar5 == param_3;
  iVar4 = iVar5 - param_3;
  if (iVar5 >= param_3) {
    bVar7 = param_3 == 0;
    iVar4 = param_3;
  }
  if (bVar7 || iVar4 < 0 != (iVar5 < param_3 && SBORROW4(iVar5,param_3))) {
    return (char *)0x0;
  }
  pcVar1 = "(*temporary)";
LAB_0025b4cc:
  *param_4 = iVar6 + (param_3 + 0xfffffff) * 0x10;
  return pcVar1;
}

