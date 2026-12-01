// rea decompile_all
// name: FUN_00236da8
// address: 0x236da8
// body: available
// range: 0x236da8-0x236f51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00236da8(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined1 *local_3c;
  undefined1 **local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  char acStack_2c [12];
  
  local_3c = (undefined1 *)0x15;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  local_38 = &local_30;
  local_38 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
  local_30 = local_3c;
  *local_38 = (undefined1 *)0x7563636f;
  local_38[1] = (undefined1 *)0x64656970;
  local_38[2] = (undefined1 *)0x6170735f;
  local_38[4] = (undefined1 *)0x68676965;
  local_38[3] = (undefined1 *)0x775f6563;
  *(char *)(local_38 + 5) = 't';
  local_34 = local_3c;
  *(char *)((int)local_38 + (int)local_3c) = '\0';
  uVar2 = FUN_002002f8(param_2,&local_38);
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(extraout_s1,uVar2);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  local_3c = (undefined1 *)0x12;
  local_38 = &local_30;
  local_38 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
  local_30 = local_3c;
  *local_38 = (undefined1 *)0x6e617274;
  local_38[1] = (undefined1 *)0x74616c73;
  *(undefined2 *)(local_38 + 4) = 0x7468;
  local_38[2] = (undefined1 *)0x5f6e6f69;
  local_38[3] = (undefined1 *)0x67696577;
  local_34 = local_3c;
  *(char *)((int)local_38 + (int)local_3c) = '\0';
  uVar2 = FUN_002002f8(param_2,&local_38);
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(extraout_s1_00,uVar2);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  local_30 = (undefined1 *)0x61746f72;
  builtin_strncpy(acStack_2c,"tion_weight",0xc);
  local_34 = (undefined1 *)0xf;
  local_38 = &local_30;
  uVar2 = FUN_002002f8(param_2,&local_38);
  *(ulonglong *)(param_1 + 0x20) = CONCAT44(extraout_s1_01,uVar2);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  local_3c = &DAT_00000014;
  local_38 = &local_30;
  local_38 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
  local_30 = local_3c;
  *local_38 = (undefined1 *)0x65726563;
  local_38[1] = (undefined1 *)0x6f735f73;
  local_38[2] = (undefined1 *)0x7265766c;
  local_38[4] = (undefined1 *)0x736e6f69;
  local_38[3] = (undefined1 *)0x74706f5f;
  local_34 = local_3c;
  *(char *)((int)local_38 + (int)local_3c) = '\0';
  FUN_002003d8(&local_3c,param_2,&local_38);
  FUN_00248b20(param_1,local_3c);
  puVar1 = local_3c;
  if (local_3c != (undefined1 *)0x0) {
    FUN_001fe190(local_3c);
    operator_delete(puVar1);
  }
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  return param_1;
}

