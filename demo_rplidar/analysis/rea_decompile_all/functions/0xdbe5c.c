// rea decompile_all
// name: FUN_000dbe5c
// address: 0xdbe5c
// body: available
// range: 0xdbe5c-0xdbf3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000dbe5c(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [4];
  float local_54;
  float local_50;
  void *local_44;
  undefined1 auStack_38 [4];
  float local_34;
  float local_30;
  void *local_24;
  
  iVar2 = param_2[1] - *param_2 >> 5;
  if ((*param_3 < iVar2) && (*param_4 < iVar2)) {
    iVar2 = param_3[6];
    iVar3 = param_4[6];
    if (((iVar2 != iVar3) &&
        (((iVar2 != 0 || iVar3 != 2 && (iVar2 != 1 || iVar3 != 3)) && (iVar2 != 2 || iVar3 != 0))))
       && (iVar2 != 3 || iVar3 != 1)) goto LAB_000dbe84;
    FUN_000dbcb8(auStack_58,param_2);
    FUN_000dbcb8(auStack_38,param_2,*param_4);
    if ((param_3[6] & 0xfffffffdU) == 0) {
      local_34 = local_30;
      local_54 = local_50;
LAB_000dbef0:
      if (1.0 < ABS(local_54 - local_34)) {
        if (local_24 != (void *)0x0) {
          operator_delete(local_24);
        }
        if (local_44 != (void *)0x0) {
          operator_delete(local_44);
        }
        return 0;
      }
    }
    else if ((param_3[6] & 0xfffffffdU) == 1) goto LAB_000dbef0;
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
    if (local_44 != (void *)0x0) {
      operator_delete(local_44);
    }
  }
  iVar3 = param_4[6];
LAB_000dbe84:
  uVar1 = FUN_000db894(param_1,param_2,param_3,param_4 + 2,param_4 + 4,iVar3);
  return uVar1;
}

