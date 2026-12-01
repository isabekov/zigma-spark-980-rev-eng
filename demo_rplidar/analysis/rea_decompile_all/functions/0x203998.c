// rea decompile_all
// name: FUN_00203998
// address: 0x203998
// body: available
// range: 0x203998-0x203add inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00203998(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *param_1 = &DAT_004649a8;
  FUN_00205f84(param_1 + 4);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1b] = 0x7fffffff;
  param_1[0x1c] = 0x7fffffff;
  param_1[0x1d] = 0x80000000;
  param_1[0x1e] = 0x80000000;
  puVar1 = operator_new(0x24);
  puVar1[1] = 1;
  puVar1[2] = 1;
  param_1[0x20] = puVar1;
  puVar5 = puVar1 + 3;
  *puVar1 = &PTR_LAB_0018f054_1_0046475c;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  iVar2 = std::type_info::operator==((type_info *)&DAT_00463afc,(type_info *)&DAT_00463afc);
  iVar4 = *(int *)(param_2 + 0x38);
  if (iVar2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x1f] = puVar5;
  if (iVar4 != 0) {
    FUN_00205c64(&local_28,param_2);
    param_1[0x1b] = local_28;
    param_1[0x1c] = uStack_24;
    param_1[0x1d] = uStack_20;
    param_1[0x1e] = uStack_1c;
  }
  FUN_00206160(&local_40,param_2);
  pvVar3 = (void *)param_1[0x10];
  param_1[0x10] = local_40;
  param_1[0x11] = local_3c;
  param_1[0x12] = local_38;
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
    if (local_40 != (void *)0x0) {
      operator_delete(local_40);
    }
  }
  FUN_00206254(&local_34,param_2);
  pvVar3 = (void *)param_1[0x18];
  param_1[0x18] = local_34;
  param_1[0x19] = local_30;
  param_1[0x1a] = local_2c;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  if ((*(float *)(param_2 + 0x30) == 0.0) && (*(float *)(param_2 + 0x34) == 0.0)) {
    param_1[0x13] = 0x3dccccd0;
    param_1[0x14] = 0x3f666666;
    return param_1;
  }
  param_1[0x13] = *(float *)(param_2 + 0x30);
  param_1[0x14] = *(undefined4 *)(param_2 + 0x34);
  return param_1;
}

