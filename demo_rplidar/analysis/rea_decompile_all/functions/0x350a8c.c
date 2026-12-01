// rea decompile_all
// name: FUN_00350a8c
// address: 0x350a8c
// body: available
// range: 0x350a8c-0x350b21 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00350a8c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar1 = param_1[7];
  if (iVar1 == 0) {
    FUN_003503d8(&local_38);
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 == (undefined4 *)param_1[2]) {
      FUN_003509e0(param_1,&local_38);
      puVar2 = (undefined4 *)param_1[1];
    }
    else {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_38;
        puVar2[1] = local_34;
        puVar2[2] = local_30;
        puVar2[3] = local_2c;
      }
      puVar2 = puVar2 + 4;
      param_1[1] = (int)puVar2;
    }
    iVar4 = *param_1;
    iVar1 = ((int)puVar2 - iVar4 >> 4) + -1;
  }
  else {
    iVar4 = *param_1;
  }
  iVar5 = iVar1 * 0x10;
  local_40 = *param_2;
  local_3c = param_2[1];
  param_1[7] = *(int *)(iVar4 + iVar5);
  iVar3 = iVar4 + iVar5;
  FUN_003503f0(&local_38,&local_40,param_3,param_4);
  *(undefined4 *)(iVar4 + iVar5) = local_38;
  *(undefined4 *)(iVar3 + 4) = local_34;
  *(undefined4 *)(iVar3 + 8) = local_30;
  *(undefined4 *)(iVar3 + 0xc) = local_2c;
  return iVar1;
}

