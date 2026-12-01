// rea decompile_all
// name: FUN_00223384
// address: 0x223384
// body: available
// range: 0x223384-0x22349f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00223384(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 local_80;
  undefined4 *local_7c;
  int local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *local_54 [3];
  void *local_48 [3];
  undefined4 local_3c;
  undefined4 *local_38;
  int local_34;
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20 [2];
  
  FUN_002199e8(&local_3c,param_4);
  FUN_00219aa4(*(undefined4 *)(param_2 + 0xac),*(undefined4 *)(param_2 + 0xb0),&local_60,&local_3c);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  local_78 = 1;
  *param_1 = local_60;
  param_1[1] = uStack_5c;
  param_1[2] = uStack_58;
  local_74 = (undefined4 *)0x0;
  local_80 = *(undefined4 *)(param_2 + 0xb4);
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_6c = 0x3f800000;
  local_7c = &local_64;
  FUN_00218d10(param_1 + 3,&local_80,local_54);
  local_3c = *(undefined4 *)(param_2 + 0xb4);
  local_34 = 1;
  local_28 = 0x3f800000;
  local_30 = (void *)0x0;
  local_2c = 0;
  local_24 = (void *)0x0;
  local_20[0] = 0;
  local_38 = local_20;
  FUN_00218d10(param_1 + 6,&local_3c,local_48,1);
  puVar1 = local_30;
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(local_38,0,local_34 << 2);
  local_2c = 0;
  local_30 = (void *)0x0;
  puVar1 = local_74;
  if (local_38 != local_20) {
    operator_delete(local_38);
    puVar1 = local_74;
  }
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(local_7c,0,local_78 << 2);
  local_70 = 0;
  local_74 = (undefined4 *)0x0;
  if (local_7c != &local_64) {
    operator_delete(local_7c);
  }
  if (local_48[0] != (void *)0x0) {
    operator_delete(local_48[0]);
  }
  if (local_54[0] != (void *)0x0) {
    operator_delete(local_54[0]);
  }
  return param_1;
}

