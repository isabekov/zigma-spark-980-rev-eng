// rea decompile_all
// name: FUN_00214940
// address: 0x214940
// body: available
// range: 0x214940-0x214b8f inclusive
// range: 0x214ba4-0x214d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00214940(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined1 uVar2;
  int iVar3;
  int *__n;
  undefined4 uVar4;
  int **ppiVar5;
  undefined4 extraout_s1;
  void *local_a0;
  int *local_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88 [4];
  int *local_78;
  int local_74;
  int local_70 [4];
  int **local_60;
  int *local_5c;
  int *local_58 [4];
  uint **local_48;
  char **local_44;
  char **local_40;
  int *piStack_3c;
  int *local_38;
  int *piStack_34;
  int *piStack_30;
  undefined2 local_2c;
  undefined1 local_2a;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0x17] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  local_60 = (int **)&DAT_00000015;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x30] = 0;
  param_1[0x34] = 0;
  param_1[0x4c] = 0x100;
  *(undefined8 *)(param_1 + 0x32) = 0;
  param_1[0x35] = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  param_1[0x46] = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  local_48 = (uint **)&local_40;
  local_48 = (uint **)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_60);
  local_40 = (char **)local_60;
  *local_48 = (uint *)0x6a617274;
  local_48[1] = (uint *)0x6f746365;
  local_48[2] = (uint *)0x625f7972;
  local_48[4] = (uint *)0x325f7265;
  local_48[3] = (uint *)0x646c6975;
  *(char *)(local_48 + 5) = 'd';
  local_44 = (char **)local_60;
  *(char *)((int)local_48 + (int)local_60) = '\0';
  FUN_002003d8(&local_60,param_2,&local_48);
  FUN_00227bc4(param_1,local_60);
  ppiVar5 = local_60;
  if (local_60 != (int **)0x0) {
    FUN_001fe190(local_60);
    operator_delete(ppiVar5);
  }
  if ((char ***)local_48 != &local_40) {
    operator_delete(local_48);
  }
  local_60 = (int **)0x11;
  local_48 = (uint **)&local_40;
  local_48 = (uint **)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_60);
  local_40 = (char **)local_60;
  *local_48 = (uint *)0x65727570;
  local_48[1] = (uint *)0x636f6c5f;
  *(char *)(local_48 + 4) = 'n';
  local_48[2] = (uint *)0x7a696c61;
  local_48[3] = (uint *)0x6f697461;
  local_44 = (char **)local_60;
  *(char *)((int)local_48 + (int)local_60) = '\0';
  uVar2 = FUN_002003b0(param_2,&local_48);
  *(undefined1 *)(param_1 + 0x4c) = uVar2;
  if ((char ***)local_48 != &local_40) {
    operator_delete(local_48);
  }
  local_78 = (int *)0x1e;
  local_48 = (uint **)0x7265766f;
  local_44 = (char **)0x7070616c;
  local_40 = (char **)0x5f676e69;
  piStack_3c = (int *)0x6d627573;
  local_38 = (int *)0x5f737061;
  piStack_34 = (int *)0x6d697274;
  piStack_30 = (int *)0x5f72656d;
  local_2c = 0x6432;
  local_2a = 0;
  local_60 = local_58;
  local_60 = (int **)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_78);
  local_58[0] = local_78;
  *local_60 = (int *)local_48;
  local_60[1] = (int *)local_44;
  local_60[2] = (int *)local_40;
  local_60[3] = piStack_3c;
  local_60[4] = local_38;
  local_60[5] = piStack_34;
  local_60[6] = piStack_30;
  *(undefined2 *)(local_60 + 7) = local_2c;
  local_5c = local_78;
  *(char *)((int)local_60 + (int)local_78) = '\0';
  iVar3 = FUN_001fce98(param_2,&local_60);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  if (iVar3 == 0) {
    return param_1;
  }
  local_60 = local_58;
  __n = (int *)strlen((char *)&local_48);
  local_78 = __n;
  if (__n < (int *)0x10) {
    ppiVar5 = local_58;
    if (__n == (int *)0x1) {
      local_58[0] = (int *)CONCAT31(local_58[0]._1_3_,(char)local_48);
      goto LAB_00214bc6;
    }
    if (__n == (int *)0x0) goto LAB_00214bc6;
  }
  else {
    ppiVar5 = (int **)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_78);
    local_58[0] = local_78;
    local_60 = ppiVar5;
  }
  memcpy(ppiVar5,&local_48,(size_t)__n);
  ppiVar5 = local_60;
LAB_00214bc6:
  *(char *)((int)ppiVar5 + (int)local_78) = '\0';
  local_5c = local_78;
  FUN_002003d8(&local_a0,param_2,&local_60);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  pvVar1 = local_a0;
  local_9c = (int *)0x13;
  *(undefined1 *)((int)param_1 + 0x133) = 1;
  local_60 = local_58;
  local_60 = (int **)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_9c);
  local_58[0] = local_9c;
  *local_60 = (int *)0x73657266;
  local_60[1] = (int *)0x75735f68;
  local_60[3] = (int *)0x6f635f73;
  local_60[2] = (int *)0x70616d62;
  *(undefined2 *)(local_60 + 4) = 0x6e75;
  *(char *)((int)local_60 + 0x12) = 't';
  local_5c = local_9c;
  *(char *)((int)local_60 + (int)local_9c) = '\0';
  uVar4 = FUN_00200320(pvVar1,&local_60);
  param_1[0x4a] = uVar4;
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  pvVar1 = local_a0;
  local_98 = 0x10;
  local_78 = local_70;
  local_78 = (int *)std::__cxx11::string::_M_create((uint *)&local_78,(uint)&local_98);
  local_70[0] = local_98;
  *local_78 = 0x5f6e696d;
  local_78[1] = 0x65766f63;
  local_78[3] = 0x61657261;
  local_78[2] = 0x5f646572;
  local_74 = local_98;
  *(char *)((int)local_78 + local_98) = '\0';
  uVar4 = FUN_002002f8(pvVar1,&local_78);
  *(ulonglong *)(param_1 + 0x48) = CONCAT44(extraout_s1,uVar4);
  if (local_78 != local_70) {
    operator_delete(local_78);
  }
  pvVar1 = local_a0;
  local_94 = 0x17;
  local_90 = local_88;
  local_90 = (int *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)&local_94);
  local_88[0] = local_94;
  *local_90 = 0x5f6e696d;
  local_90[3] = 0x70616d62;
  local_90[2] = 0x75735f64;
  local_90[1] = 0x65646461;
  local_90[4] = 0x6f635f73;
  *(undefined2 *)(local_90 + 5) = 0x6e75;
  *(char *)((int)local_90 + 0x16) = 't';
  local_8c = local_94;
  *(char *)((int)local_90 + local_94) = '\0';
  uVar4 = FUN_00200320(pvVar1,&local_90);
  param_1[0x4b] = uVar4;
  if (local_90 != local_88) {
    operator_delete(local_90);
  }
  if (local_a0 == (void *)0x0) {
    return param_1;
  }
  FUN_001fe190(local_a0);
  operator_delete(local_a0);
  return param_1;
}

