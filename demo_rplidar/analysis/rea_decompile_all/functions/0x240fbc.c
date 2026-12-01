// rea decompile_all
// name: FUN_00240fbc
// address: 0x240fbc
// body: available
// range: 0x240fbc-0x241383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00240fbc(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  void *local_5c;
  void *local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int local_48;
  void **local_40;
  void *local_3c;
  void *local_38;
  char acStack_34 [4];
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 local_2a;
  
  param_1[4] = 0;
  local_38 = (void *)0x706d6173;
  builtin_strncpy(acStack_34,"ling",4);
  local_30._0_1_ = '_';
  local_30._1_1_ = 'r';
  local_30._2_1_ = 'a';
  local_30._3_1_ = 't';
  local_2c = 0x6f69;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  local_2a = 0;
  local_3c = (void *)0xe;
  local_40 = &local_38;
  uVar3 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(extraout_s1,uVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_58 = (void *)0x17;
  local_40 = &local_38;
  local_40 = (void **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  local_38 = local_58;
  *local_40 = (void *)0x5f78616d;
  local_40[1] = (void *)0x736e6f63;
  local_40[2] = (void *)0x69617274;
  local_40[4] = (void *)0x61747369;
  local_40[3] = (void *)0x645f746e;
  *(undefined2 *)(local_40 + 5) = 0x636e;
  *(char *)((int)local_40 + 0x16) = 'e';
  local_3c = local_58;
  *(char *)((int)local_40 + (int)local_58) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x12) = CONCAT44(extraout_s1_00,uVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_38 = (void *)0x5f6e696d;
  builtin_strncpy(acStack_34,"scor",4);
  local_3c = (void *)0x9;
  local_30 = CONCAT22(local_30._2_2_,0x65);
  local_40 = &local_38;
  uVar3 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x14) = CONCAT44(extraout_s1_01,uVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_58 = (void *)0x1d;
  local_40 = &local_38;
  local_40 = (void **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  local_38 = local_58;
  *local_40 = (void *)0x626f6c67;
  local_40[1] = (void *)0x6c5f6c61;
  local_40[2] = (void *)0x6c61636f;
  local_40[3] = (void *)0x74617a69;
  local_40[4] = (void *)0x5f6e6f69;
  local_40[5] = (void *)0x5f6e696d;
  *(char *)(local_40 + 7) = 'e';
  local_40[6] = (void *)0x726f6373;
  local_3c = local_58;
  *(char *)((int)local_40 + (int)local_58) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x16) = CONCAT44(extraout_s1_02,uVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_58 = (void *)0x1f;
  local_40 = &local_38;
  local_40 = (void **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  local_38 = local_58;
  *local_40 = (void *)0x706f6f6c;
  local_40[1] = (void *)0x6f6c635f;
  local_40[2] = (void *)0x65727573;
  local_40[3] = (void *)0x6172745f;
  local_40[4] = (void *)0x616c736e;
  local_40[5] = (void *)0x6e6f6974;
  local_40[6] = (void *)0x6965775f;
  *(undefined2 *)(local_40 + 7) = 0x6867;
  *(char *)((int)local_40 + 0x1e) = 't';
  local_3c = local_58;
  *(char *)((int)local_40 + (int)local_58) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x1a) = CONCAT44(extraout_s1_03,uVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_58 = (void *)0x1c;
  local_40 = &local_38;
  local_40 = (void **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  local_38 = local_58;
  *local_40 = (void *)0x706f6f6c;
  local_40[1] = (void *)0x6f6c635f;
  local_40[2] = (void *)0x65727573;
  local_40[3] = (void *)0x746f725f;
  local_40[4] = (void *)0x6f697461;
  local_40[5] = (void *)0x65775f6e;
  local_40[6] = (void *)0x74686769;
  local_3c = local_58;
  *(char *)((int)local_40 + (int)local_58) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  *(ulonglong *)(param_1 + 0x1c) = CONCAT44(extraout_s1_04,uVar3);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_38 = (void *)0x5f676f6c;
  builtin_strncpy(acStack_34,"matc",4);
  local_3c = (void *)0xb;
  local_30 = 0x736568;
  local_40 = &local_38;
  uVar2 = FUN_002003b0(param_2,&local_40);
  *(undefined1 *)(param_1 + 0x18) = uVar2;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_58 = (void *)0x1d;
  local_40 = &local_38;
  local_40 = (void **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  local_38 = local_58;
  *local_40 = (void *)0x74736166;
  local_40[1] = (void *)0x726f635f;
  local_40[2] = (void *)0x616c6572;
  local_40[3] = (void *)0x65766974;
  local_40[4] = (void *)0x6163735f;
  local_40[5] = (void *)0x616d5f6e;
  local_40[6] = (void *)0x65686374;
  *(char *)(local_40 + 7) = 'r';
  local_3c = local_58;
  *(char *)((int)local_40 + (int)local_58) = '\0';
  FUN_002003d8(&local_5c,param_2,&local_40);
  FUN_00209770(&local_58,local_5c);
  *param_1 = (int)local_58;
  param_1[1] = iStack_54;
  param_1[2] = iStack_50;
  param_1[3] = iStack_4c;
  param_1[4] = local_48;
  if (local_5c != (void *)0x0) {
    FUN_001fe190(local_5c);
    operator_delete(local_5c);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_58 = (void *)0x12;
  local_40 = &local_38;
  local_40 = (void **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
  local_38 = local_58;
  *local_40 = (void *)0x65726563;
  local_40[1] = (void *)0x63735f73;
  local_40[2] = (void *)0x6d5f6e61;
  *(undefined2 *)(local_40 + 4) = 0x7265;
  local_40[3] = (void *)0x68637461;
  local_3c = local_58;
  *(char *)((int)local_40 + (int)local_58) = '\0';
  FUN_002003d8(&local_58,param_2,&local_40);
  FUN_00236da8(param_1 + 6,local_58);
  pvVar1 = local_58;
  if (local_58 != (void *)0x0) {
    FUN_001fe190(local_58);
    operator_delete(pvVar1);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  return param_1;
}

