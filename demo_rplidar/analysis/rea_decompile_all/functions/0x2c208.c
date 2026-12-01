// rea decompile_all
// name: FUN_0002c208
// address: 0x2c208
// body: available
// range: 0x2c208-0x2c293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0002c208(int *param_1,char *param_2,uint *param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  pcVar2 = param_2 + 8;
  pcVar5 = *(char **)param_2;
  bVar9 = pcVar5 != pcVar2;
  if (bVar9) {
    pcVar2 = *(char **)(param_2 + 8);
  }
  if (!bVar9) {
    pcVar2 = (char *)0xf;
  }
  if (pcVar2 < (char *)(*(int *)(param_2 + 4) + param_3[1])) {
    puVar3 = (uint *)*param_3;
    if (puVar3 == param_3 + 2) {
      pcVar2 = (char *)0xf;
    }
    else {
      pcVar2 = (char *)param_3[2];
    }
    if ((char *)(*(int *)(param_2 + 4) + param_3[1]) <= pcVar2) {
      puVar1 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)param_3,0,(char *)0x0,(uint)pcVar5);
      goto LAB_0002c248;
    }
  }
  else {
    puVar3 = (uint *)*param_3;
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append(param_2,(uint)puVar3);
LAB_0002c248:
  *param_1 = (int)(param_1 + 2);
  piVar6 = puVar1 + 2;
  if ((int *)*puVar1 == piVar6) {
    iVar8 = puVar1[3];
    iVar7 = puVar1[4];
    iVar4 = puVar1[5];
    param_1[2] = *piVar6;
    param_1[3] = iVar8;
    param_1[4] = iVar7;
    param_1[5] = iVar4;
  }
  else {
    *param_1 = (int)*puVar1;
    param_1[2] = puVar1[2];
  }
  param_1[1] = puVar1[1];
  *puVar1 = piVar6;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  return param_1;
}

