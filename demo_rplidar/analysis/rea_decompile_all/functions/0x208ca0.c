// rea decompile_all
// name: FUN_00208ca0
// address: 0x208ca0
// body: available
// range: 0x208ca0-0x208e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ostream * FUN_00208ca0(ostream *param_1,undefined4 param_2)

{
  void *pvVar1;
  void *pvVar2;
  ostream *this;
  int iVar3;
  int iVar4;
  int local_68;
  void *local_64;
  char **local_60;
  char *local_5c;
  char *local_58 [4];
  char *local_48;
  undefined4 local_44;
  char local_40 [12];
  undefined4 local_34;
  undefined4 uStack_30;
  
  *(undefined4 *)(param_1 + 4) = 0;
  builtin_strncpy(local_40,"num_range_da",0xc);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)param_1 = 0;
  param_1[0x18] = (ostream)0x0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_34 = CONCAT13(local_34._3_1_,0x6174);
  local_44 = 0xe;
  local_48 = local_40;
  pvVar2 = (void *)FUN_00200348(param_2,&local_48);
  *(void **)(param_1 + 0x28) = pvVar2;
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  builtin_strncpy(local_40,"grid_options",0xc);
  local_44 = 0xf;
  local_34 = 0x64325f;
  local_48 = local_40;
  FUN_002003d8(&local_60,param_2,&local_48);
  FUN_002034dc(param_1,local_60);
  if (local_60 != (char **)0x0) {
    FUN_001fe190(local_60);
    operator_delete(local_60);
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  local_48 = (char *)0x13;
  local_60 = local_58;
  local_60 = (char **)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_48);
  local_58[0] = local_48;
  *local_60 = (char *)0x676e6172;
  local_60[1] = (char *)0x61645f65;
  local_60[2] = (char *)0x695f6174;
  local_60[3] = (char *)0x7265736e;
  *(undefined2 *)(local_60 + 4) = 0x6574;
  *(char *)((int)local_60 + 0x12) = 'r';
  local_5c = local_48;
  *(char *)((int)local_60 + (int)local_48) = '\0';
  FUN_002003d8(&local_64,param_2,&local_60);
  FUN_00214744(&local_48,local_64);
  pvVar1 = local_64;
  *(char **)(param_1 + 8) = local_48;
  *(undefined4 *)(param_1 + 0xc) = local_44;
  *(undefined4 *)(param_1 + 0x10) = local_40._0_4_;
  *(undefined4 *)(param_1 + 0x14) = local_40._4_4_;
  *(undefined4 *)(param_1 + 0x18) = local_40._8_4_;
  *(undefined4 *)(param_1 + 0x1c) = local_34;
  *(undefined4 *)(param_1 + 0x20) = uStack_30;
  if (local_64 != (void *)0x0) {
    FUN_001fe190(local_64);
    operator_delete(pvVar1);
  }
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  iVar4 = *(int *)param_1;
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 == 1 && iVar4 == 1) goto LAB_00208e48;
  FUN_002524a8(&local_48,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
               ,0x3a);
  this = (ostream *)FUN_0024ffcc(&local_48);
  std::__ostream_insert<char,std::char_traits<char>>
            (this,"Check failed: valid_range_data_inserter_grid_combination ",0x39);
  std::__ostream_insert<char,std::char_traits<char>>(this,"Invalid combination grid_type ",0x1e);
  param_1 = (ostream *)std::ostream::operator<<(this,iVar4);
  std::__ostream_insert<char,std::char_traits<char>>(param_1," with range_data_inserter_type ",0x1f)
  ;
  std::ostream::operator<<(param_1,iVar3);
  while( true ) {
    FUN_002524ee(&local_48);
LAB_00208e48:
    local_60 = (char **)0x0;
    if ((0 < (int)pvVar2) ||
       (local_64 = pvVar2,
       local_68 = FUN_001fd244(&local_64,&local_60,"options.num_range_data() > 0"), local_68 == 0))
    break;
    FUN_002524ca(&local_48,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/submap_2d.cc"
                 ,0x3d,&local_68);
    FUN_0024ffcc(&local_48);
  }
  return param_1;
}

