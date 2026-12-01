// rea decompile_all
// name: FUN_0021d278
// address: 0x21d278
// body: available
// range: 0x21d278-0x21d487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_0021d278(double *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double dVar5;
  undefined4 extraout_s1_00;
  double dVar6;
  uint local_6c;
  undefined8 local_68;
  uint *local_60 [4];
  undefined8 local_50;
  uint local_48;
  char acStack_44 [16];
  
  *(undefined1 *)(param_1 + 2) = 0;
  local_48._0_1_ = 'h';
  local_48._1_1_ = 'i';
  local_48._2_1_ = 't';
  local_48._3_1_ = '_';
  builtin_strncpy(acStack_44,"probabilit",10);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  acStack_44[10] = 0x79;
  acStack_44[0xb] = 0;
  local_50 = CONCAT44(0xf,&local_48);
  uVar4 = FUN_002002f8(param_2,&local_50);
  dVar5 = (double)CONCAT44(extraout_s1,uVar4);
  *param_1 = dVar5;
  if ((uint *)local_50 != &local_48) {
    operator_delete((uint *)local_50);
  }
  local_68 = (double)CONCAT44(local_68._4_4_,0x10);
  local_50 = CONCAT44(local_50._4_4_,&local_48);
  pcVar2 = (char *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_68);
  local_48 = (uint)(uint **)local_68;
  builtin_strncpy(pcVar2,"miss_probability",0x10);
  local_50 = CONCAT44((uint **)local_68,pcVar2);
  pcVar2[(int)(uint **)local_68] = '\0';
  uVar4 = FUN_002002f8(param_2,&local_50);
  dVar6 = (double)CONCAT44(extraout_s1_00,uVar4);
  param_1[1] = dVar6;
  if ((uint *)local_50 != &local_48) {
    operator_delete((uint *)local_50);
  }
  local_50._0_4_ = (uint *)&DAT_00000011;
  local_68 = (double)CONCAT44(local_68._4_4_,local_60);
  pcVar2 = (char *)std::__cxx11::string::_M_create((uint *)&local_68,(uint)&local_50);
  local_60[0] = (uint *)local_50;
  builtin_strncpy(pcVar2,"insert_free_space",0x11);
  local_68 = (double)CONCAT44((uint *)local_50,pcVar2);
  pcVar2[(int)(uint *)local_50] = '\0';
  iVar3 = FUN_001fce98(param_2,&local_68);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 2) = 1;
  }
  else {
    local_6c = 0x11;
    local_50 = CONCAT44(local_50._4_4_,&local_48);
    local_50._0_4_ = (uint *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_6c);
    local_48 = local_6c;
    *(uint *)local_50 = 0x65736e69;
    ((uint *)local_50)[1] = 0x665f7472;
    *(char *)((uint *)local_50 + 4) = 'e';
    ((uint *)local_50)[2] = 0x5f656572;
    ((uint *)local_50)[3] = 0x63617073;
    local_50._4_4_ = local_6c;
    *(char *)((int)(uint *)local_50 + local_6c) = '\0';
    uVar1 = FUN_002003b0(param_2,&local_50);
    *(undefined1 *)(param_1 + 2) = uVar1;
    if ((uint *)local_50 != &local_48) {
      operator_delete((uint *)local_50);
    }
  }
  if ((uint **)local_68 != local_60) {
    operator_delete((uint **)local_68);
  }
  local_50 = 0x3fe0000000000000;
  if (dVar5 <= 0.5) {
    local_68 = dVar5;
    local_6c = FUN_00203b18(&local_68,&local_50,"options.hit_probability() > 0.5");
    if (local_6c != 0) {
      FUN_002524ca(&local_50,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid_range_data_inserter_2d.cc"
                   ,0x2b,&local_6c);
      FUN_0024ffcc(&local_50);
      goto LAB_0021d45a;
    }
  }
  local_50 = 0x3fe0000000000000;
  local_68 = dVar6;
  if (0.5 <= dVar6) {
    while( true ) {
      local_6c = FUN_00203b18(&local_68,&local_50,"options.miss_probability() < 0.5");
      if (local_6c == 0) break;
      FUN_002524ca(&local_50,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid_range_data_inserter_2d.cc"
                   ,0x2c,&local_6c);
      FUN_0024ffcc(&local_50);
LAB_0021d45a:
      FUN_002524ee(&local_50);
    }
  }
  return param_1;
}

