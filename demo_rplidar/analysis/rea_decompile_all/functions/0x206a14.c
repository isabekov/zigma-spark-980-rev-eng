// rea decompile_all
// name: FUN_00206a14
// address: 0x206a14
// body: available
// range: 0x206a14-0x206aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00206a14(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00203758(&local_68);
  pvVar1 = local_48;
  pvVar2 = (void *)param_1[8];
  *param_1 = local_68;
  param_1[1] = uStack_64;
  param_1[2] = uStack_60;
  param_1[3] = uStack_5c;
  local_48 = (void *)0x0;
  param_1[4] = local_58;
  param_1[5] = uStack_54;
  param_1[6] = uStack_50;
  param_1[7] = uStack_4c;
  param_1[8] = pvVar1;
  param_1[9] = local_44;
  param_1[10] = local_40;
  local_44 = 0;
  local_40 = 0;
  if (pvVar2 == (void *)0x0) {
    param_1[0xb] = local_3c;
    param_1[0xc] = uStack_38;
    param_1[0xd] = uStack_34;
    param_1[0xe] = uStack_30;
    param_1[0x10] = local_28;
    param_1[0x11] = local_24;
    *(undefined1 *)((int)param_1 + 0x49) = local_1f;
    *(undefined1 *)(param_1 + 0x12) = 1;
    return param_1;
  }
  operator_delete(pvVar2);
  param_1[0xb] = local_3c;
  param_1[0xc] = uStack_38;
  param_1[0xd] = uStack_34;
  param_1[0xe] = uStack_30;
  param_1[0x10] = local_28;
  param_1[0x11] = local_24;
  *(undefined1 *)(param_1 + 0x12) = local_20;
  *(undefined1 *)((int)param_1 + 0x49) = local_1f;
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  *(undefined1 *)(param_1 + 0x12) = 1;
  return param_1;
}

