// rea decompile_all
// name: FUN_002480c8
// address: 0x2480c8
// body: available
// range: 0x2480c8-0x2482ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002480c8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int local_6c;
  double local_68;
  int *local_60;
  int local_5c;
  int local_58 [6];
  
  local_68 = (double)CONCAT44(local_68._4_4_,0x14);
  local_60 = local_58;
  local_60 = (int *)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_68);
  local_58[0] = local_68._0_4_;
  *local_60 = 0x656e696c;
  local_60[1] = 0x735f7261;
  local_60[2] = 0x63726165;
  local_60[4] = 0x776f646e;
  local_60[3] = 0x69775f68;
  local_5c = local_68._0_4_;
  *(char *)((int)local_60 + local_68._0_4_) = '\0';
  uVar1 = FUN_002002f8(param_1,&local_60);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  local_68 = (double)CONCAT44(local_68._4_4_,0x15);
  local_60 = local_58;
  local_60 = (int *)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_68);
  local_58[0] = local_68._0_4_;
  *local_60 = 0x75676e61;
  local_60[1] = 0x5f72616c;
  local_60[2] = 0x72616573;
  local_60[4] = 0x6f646e69;
  local_60[3] = 0x775f6863;
  *(char *)(local_60 + 5) = 'w';
  local_5c = local_68._0_4_;
  *(char *)((int)local_60 + local_68._0_4_) = '\0';
  FUN_002002f8(param_1,&local_60);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  local_68 = (double)CONCAT44(local_68._4_4_,0x1d);
  local_60 = local_58;
  local_60 = (int *)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_68);
  local_58[0] = local_68._0_4_;
  *local_60 = 0x6e617274;
  local_60[1] = 0x74616c73;
  local_60[2] = 0x5f6e6f69;
  local_60[3] = 0x746c6564;
  local_60[4] = 0x6f635f61;
  local_60[5] = 0x775f7473;
  *(char *)(local_60 + 7) = 't';
  local_60[6] = 0x68676965;
  local_5c = local_68._0_4_;
  *(char *)((int)local_60 + local_68._0_4_) = '\0';
  uVar2 = FUN_002002f8(param_1,&local_60);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  local_68 = (double)CONCAT44(local_68._4_4_,0x1a);
  local_60 = local_58;
  local_60 = (int *)std::__cxx11::string::_M_create((uint *)&local_60,(uint)&local_68);
  local_58[0] = local_68._0_4_;
  *local_60 = 0x61746f72;
  local_60[1] = 0x6e6f6974;
  local_60[3] = 0x635f6174;
  local_60[2] = 0x6c65645f;
  local_60[4] = 0x5f74736f;
  local_60[5] = 0x67696577;
  *(undefined2 *)(local_60 + 6) = 0x7468;
  local_5c = local_68._0_4_;
  *(char *)((int)local_60 + local_68._0_4_) = '\0';
  uVar3 = FUN_002002f8(param_1,&local_60);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  local_60 = (int *)0x0;
  local_5c = 0;
  if ((double)CONCAT44(extraout_s1,uVar2) < 0.0) {
    local_68 = (double)CONCAT44(extraout_s1,uVar2);
    local_6c = FUN_00203b18(&local_68,&local_60,"options.translation_delta_cost_weight() >= 0.");
    if (local_6c != 0) {
      FUN_002524ca(&local_60,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/scan_matching/real_time_correlative_scan_matcher.cc"
                   ,0x13,&local_6c);
      FUN_0024ffcc(&local_60);
      goto LAB_002482c2;
    }
  }
  local_60 = (int *)0x0;
  local_5c = 0;
  local_68 = (double)CONCAT44(extraout_s1_00,uVar3);
  if ((double)CONCAT44(extraout_s1_00,uVar3) < 0.0) {
    while( true ) {
      local_6c = FUN_00203b18(&local_68,&local_60,"options.rotation_delta_cost_weight() >= 0.");
      if (local_6c == 0) break;
      FUN_002524ca(&local_60,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/scan_matching/real_time_correlative_scan_matcher.cc"
                   ,0x14,&local_6c);
      FUN_0024ffcc(&local_60);
LAB_002482c2:
      FUN_002524ee(&local_60);
    }
  }
  return uVar1;
}

