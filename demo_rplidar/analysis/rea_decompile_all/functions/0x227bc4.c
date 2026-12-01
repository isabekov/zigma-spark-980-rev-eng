// rea decompile_all
// name: FUN_00227bc4
// address: 0x227bc4
// body: available
// range: 0x227bc4-0x228277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00227bc4(undefined4 *param_1,undefined4 param_2)

{
  double dVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char **ppcVar9;
  char **ppcVar10;
  bool bVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  void *local_74;
  char *local_70;
  undefined4 local_6c;
  char local_68 [16];
  char **local_58;
  char *local_54;
  char *local_50;
  char local_4c;
  uint3 local_4b;
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  *(undefined1 *)(param_1 + 0xc) = 0;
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
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  local_50 = (char *)0x5f6e696d;
  local_4c = 'r';
  local_4b._0_1_ = 'a';
  local_4b._1_1_ = 'n';
  local_4b._2_1_ = 'g';
  param_1[0x35] = 0;
  local_48 = CONCAT22(local_48._2_2_,0x65);
  local_54 = (char *)0x9;
  local_58 = &local_50;
  dVar1 = (double)FUN_002002f8(param_2,&local_58);
  param_1[0x2f] = (float)dVar1;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_50 = (char *)0x5f78616d;
  local_4c = 'r';
  local_4b._0_1_ = 'a';
  local_4b._1_1_ = 'n';
  local_4b._2_1_ = 'g';
  local_54 = (char *)0x9;
  local_48 = CONCAT22(local_48._2_2_,0x65);
  local_58 = &local_50;
  dVar1 = (double)FUN_002002f8(param_2,&local_58);
  param_1[0x30] = (float)dVar1;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_54 = (char *)0x5;
  local_4b = SUB43(_local_4c,1) & 0xffff00;
  local_50 = (char *)0x5f6e696d;
  _local_4c = CONCAT31(local_4b,0x7a);
  local_58 = &local_50;
  dVar1 = (double)FUN_002002f8(param_2,&local_58);
  param_1[0x2b] = (float)dVar1;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_54 = (char *)0x5;
  local_4b = (uint3)((uint)_local_4c >> 8) & 0xffff00;
  local_50 = (char *)0x5f78616d;
  _local_4c = CONCAT31(local_4b,0x7a);
  local_58 = &local_50;
  dVar1 = (double)FUN_002002f8(param_2,&local_58);
  param_1[0x2c] = (float)dVar1;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x17;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  *local_58 = (char *)0x7373696d;
  local_58[1] = (char *)0x5f676e69;
  local_58[2] = (char *)0x61746164;
  local_58[4] = (char *)0x6e656c5f;
  local_58[3] = (char *)0x7961725f;
  *(undefined2 *)(local_58 + 5) = 0x7467;
  *(char *)((int)local_58 + 0x16) = 'h';
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  dVar1 = (double)FUN_002002f8(param_2,&local_58);
  param_1[0x34] = (float)dVar1;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x1a;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  *local_58 = (char *)0x5f6d756e;
  local_58[1] = (char *)0x75636361;
  local_58[3] = (char *)0x5f646574;
  local_58[2] = (char *)0x616c756d;
  local_58[4] = (char *)0x676e6172;
  local_58[5] = (char *)0x61645f65;
  *(undefined2 *)(local_58 + 6) = 0x6174;
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  uVar4 = FUN_00200320(param_2,&local_58);
  param_1[0x35] = uVar4;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x11;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  *local_58 = (char *)0x65786f76;
  local_58[1] = (char *)0x69665f6c;
  *(char *)(local_58 + 4) = 'e';
  local_58[2] = (char *)0x7265746c;
  local_58[3] = (char *)0x7a69735f;
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  dVar1 = (double)FUN_002002f8(param_2,&local_58);
  param_1[0x2d] = (float)dVar1;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x24;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  pcVar8 = "use_online_correlative_scan_matching";
  ppcVar10 = local_58;
  do {
    ppcVar9 = ppcVar10 + 4;
    pcVar5 = *(char **)(pcVar8 + 4);
    pcVar6 = *(char **)(pcVar8 + 8);
    pcVar7 = *(char **)(pcVar8 + 0xc);
    bVar11 = pcVar8 != "lative_scan_matching";
    *ppcVar10 = *(char **)pcVar8;
    ppcVar10[1] = pcVar5;
    ppcVar10[2] = pcVar6;
    ppcVar10[3] = pcVar7;
    pcVar8 = pcVar8 + 0x10;
    ppcVar10 = ppcVar9;
  } while (bVar11);
  *ppcVar9 = (char *)0x676e6968;
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  uVar3 = FUN_002003b0(param_2,&local_58);
  *(undefined1 *)(param_1 + 0x2e) = uVar3;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = &DAT_00000015;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  *local_58 = (char *)0x70616461;
  local_58[1] = (char *)0x65766974;
  local_58[2] = (char *)0x786f765f;
  local_58[4] = (char *)0x65746c69;
  local_58[3] = (char *)0x665f6c65;
  *(char *)(local_58 + 5) = 'r';
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  FUN_002003d8(&local_70,param_2,&local_58);
  FUN_0021834c(local_70);
  pcVar8 = local_70;
  *param_1 = extraout_s0;
  param_1[1] = extraout_s1;
  param_1[2] = extraout_s2;
  if (local_70 != (char *)0x0) {
    FUN_001fe190(local_70);
    operator_delete(pcVar8);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x22;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  pcVar8 = "loop_closure_adaptive_voxel_filter";
  ppcVar10 = local_58;
  do {
    ppcVar9 = ppcVar10 + 4;
    pcVar5 = *(char **)(pcVar8 + 4);
    pcVar6 = *(char **)(pcVar8 + 8);
    pcVar7 = *(char **)(pcVar8 + 0xc);
    bVar11 = pcVar8 != "ptive_voxel_filter";
    *ppcVar10 = *(char **)pcVar8;
    ppcVar10[1] = pcVar5;
    ppcVar10[2] = pcVar6;
    ppcVar10[3] = pcVar7;
    pcVar8 = pcVar8 + 0x10;
    ppcVar10 = ppcVar9;
  } while (bVar11);
  *(undefined2 *)ppcVar9 = 0x7265;
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  FUN_002003d8(&local_70,param_2,&local_58);
  FUN_0021834c(local_70);
  pcVar8 = local_70;
  param_1[0x28] = extraout_s0_00;
  param_1[0x29] = extraout_s1_00;
  param_1[0x2a] = extraout_s2_00;
  if (local_70 != (char *)0x0) {
    FUN_001fe190(local_70);
    operator_delete(pcVar8);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x22;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  pcVar8 = "real_time_correlative_scan_matcher";
  ppcVar10 = local_58;
  do {
    ppcVar9 = ppcVar10 + 4;
    pcVar5 = *(char **)(pcVar8 + 4);
    pcVar6 = *(char **)(pcVar8 + 8);
    pcVar7 = *(char **)(pcVar8 + 0xc);
    bVar11 = pcVar8 != "ative_scan_matcher";
    *ppcVar10 = *(char **)pcVar8;
    ppcVar10[1] = pcVar5;
    ppcVar10[2] = pcVar6;
    ppcVar10[3] = pcVar7;
    pcVar8 = pcVar8 + 0x10;
    ppcVar10 = ppcVar9;
  } while (bVar11);
  *(undefined2 *)ppcVar9 = 0x7265;
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  FUN_002003d8(&local_70,param_2,&local_58);
  uVar4 = FUN_002480c8(local_70);
  pcVar8 = local_70;
  *(ulonglong *)(param_1 + 4) = CONCAT44(extraout_s1_01,uVar4);
  *(ulonglong *)(param_1 + 6) = CONCAT44(extraout_s3,extraout_s2_01);
  *(ulonglong *)(param_1 + 8) = CONCAT44(extraout_s5,extraout_s4);
  *(ulonglong *)(param_1 + 10) = CONCAT44(extraout_s7,extraout_s6);
  if (local_70 != (char *)0x0) {
    FUN_001fe190(local_70);
    operator_delete(pcVar8);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x12;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  *local_58 = (char *)0x65726563;
  local_58[1] = (char *)0x63735f73;
  local_58[2] = (char *)0x6d5f6e61;
  *(undefined2 *)(local_58 + 4) = 0x7265;
  local_58[3] = (char *)0x68637461;
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  FUN_002003d8(&local_70,param_2,&local_58);
  FUN_00236da8(param_1 + 0xc,local_70);
  pcVar8 = local_70;
  if (local_70 != (char *)0x0) {
    FUN_001fe190(local_70);
    operator_delete(pcVar8);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_50 = (char *)0x69746f6d;
  local_4c = 'o';
  local_4b._0_1_ = 'n';
  local_4b._1_1_ = '_';
  local_4b._2_1_ = 'f';
  local_48._0_1_ = 'i';
  local_48._1_1_ = 'l';
  local_48._2_1_ = 't';
  local_48._3_1_ = 'e';
  local_54 = (char *)0xd;
  local_44 = CONCAT22(local_44._2_2_,0x72);
  local_58 = &local_50;
  FUN_002003d8(&local_70,param_2,&local_58);
  FUN_002445fc(local_70);
  pcVar8 = local_70;
  *(ulonglong *)(param_1 + 0x22) = CONCAT44(extraout_s1_02,extraout_s0_01);
  *(ulonglong *)(param_1 + 0x24) = CONCAT44(extraout_s3_00,extraout_s2_02);
  *(ulonglong *)(param_1 + 0x26) = CONCAT44(extraout_s5_00,extraout_s4_00);
  if (local_70 != (char *)0x0) {
    FUN_001fe190(local_70);
    operator_delete(pcVar8);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_70 = (char *)0x19;
  local_58 = &local_50;
  local_58 = (char **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_70);
  local_50 = local_70;
  *local_58 = (char *)0x5f756d69;
  local_58[1] = (char *)0x76617267;
  local_58[3] = (char *)0x656d6974;
  local_58[2] = (char *)0x5f797469;
  local_58[4] = (char *)0x6e6f635f;
  local_58[5] = (char *)0x6e617473;
  *(char *)(local_58 + 6) = 't';
  local_54 = local_70;
  *(char *)((int)local_58 + (int)local_70) = '\0';
  uVar2 = FUN_002002f8(param_2,&local_58);
  *(undefined8 *)(param_1 + 0x32) = uVar2;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_6c = 7;
  builtin_strncpy(local_68,"submaps",8);
  local_70 = local_68;
  FUN_002003d8(&local_74,param_2,&local_70);
  FUN_00208ca0(&local_58,local_74);
  param_1[0x16] = local_58;
  param_1[0x17] = local_54;
  param_1[0x18] = local_50;
  param_1[0x19] = _local_4c;
  param_1[0x1a] = local_48;
  param_1[0x1b] = local_44;
  param_1[0x1c] = uStack_40;
  param_1[0x1d] = uStack_3c;
  param_1[0x1e] = local_38;
  param_1[0x1f] = uStack_34;
  param_1[0x20] = uStack_30;
  if (local_74 != (void *)0x0) {
    FUN_001fe190(local_74);
    operator_delete(local_74);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  local_54 = (char *)0xc;
  local_44 = local_44 & 0xffffff00;
  local_50 = (char *)0x5f657375;
  local_4c = 'i';
  local_4b._0_1_ = 'm';
  local_4b._1_1_ = 'u';
  local_4b._2_1_ = '_';
  local_48._0_1_ = 'd';
  local_48._1_1_ = 'a';
  local_48._2_1_ = 't';
  local_48._3_1_ = 'a';
  local_58 = &local_50;
  uVar3 = FUN_002003b0(param_2,&local_58);
  *(undefined1 *)((int)param_1 + 0xb9) = uVar3;
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  return param_1;
}

