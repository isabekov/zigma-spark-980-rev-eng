// rea decompile_all
// name: FUN_000cbd54
// address: 0xcbd54
// body: available
// range: 0xcbd54-0xcbe1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000cbd54(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_001fbdf0(&local_34);
  pvVar1 = (void *)*param_1;
  *param_1 = local_34;
  param_1[1] = local_30;
  param_1[2] = local_2c;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  FUN_001fbdf0(&local_28,param_2 + 0xc);
  pvVar1 = (void *)param_1[3];
  param_1[3] = local_28;
  param_1[4] = local_24;
  param_1[5] = local_20;
  local_28 = (void *)0x0;
  local_24 = 0;
  local_20 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_28 != (void *)0x0) {
      operator_delete(local_28);
    }
  }
  FUN_001fbdf0(&local_1c,param_2 + 0x18);
  pvVar1 = (void *)param_1[6];
  param_1[6] = local_1c;
  param_1[7] = local_18;
  param_1[8] = local_14;
  local_1c = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_1c != (void *)0x0) {
      operator_delete(local_1c);
    }
  }
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x2c);
  uVar3 = *(undefined4 *)(param_2 + 0x30);
  param_1[0xd] = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x38);
  param_1[0xc] = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  uVar4 = *(undefined4 *)(param_2 + 0x40);
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  param_1[0x10] = uVar4;
  return param_1;
}

