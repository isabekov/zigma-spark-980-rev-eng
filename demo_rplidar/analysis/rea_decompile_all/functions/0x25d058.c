// rea decompile_all
// name: FUN_0025d058
// address: 0x25d058
// body: available
// range: 0x25d058-0x25d1a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025d058(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined1 local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  
  local_20 = param_5;
  local_1c = 0;
  local_2c = param_1;
  local_28 = param_3;
  local_24 = param_4;
  FUN_0025cb88(&DAT_003ed2ac,4,&local_2c);
  local_38[0]._0_1_ = 0x53;
  if (local_1c == 0) {
    FUN_0025cb88(local_38,1,&local_2c);
    local_38[0] = (uint)local_38[0]._1_3_ << 8;
    if (local_1c != 0) {
LAB_0025d190:
      local_40 = 0x5678;
      uStack_3c = 0;
      local_38[0] = 0;
      local_38[1] = 0x40772800;
      goto LAB_0025d098;
    }
    FUN_0025cb88(local_38,1,&local_2c);
    if (local_1c == 0) {
      FUN_0025cb88(&DAT_003ed2b4,6,&local_2c);
      local_38[0]._0_1_ = 4;
      if (local_1c != 0) goto LAB_0025d190;
      FUN_0025cb88(local_38,1,&local_2c);
      local_38[0]._0_1_ = 4;
      if (local_1c == 0) {
        FUN_0025cb88(local_38,1,&local_2c);
        local_38[0]._0_1_ = 4;
        if (local_1c != 0) goto LAB_0025d190;
        FUN_0025cb88(local_38,1,&local_2c);
        local_38[0]._0_1_ = 8;
        if (local_1c == 0) {
          FUN_0025cb88(local_38,1,&local_2c);
          local_38[0] = CONCAT31(local_38[0]._1_3_,8);
          if (local_1c != 0) goto LAB_0025d190;
          FUN_0025cb88(local_38,1,&local_2c);
          local_40 = 0x5678;
          uStack_3c = 0;
          if (local_1c == 0) {
            FUN_0025cb88(&local_40,8,&local_2c);
            local_38[0] = 0;
            local_38[1] = 0x40772800;
            if (local_1c == 0) {
              FUN_0025cb88(local_38,8,&local_2c);
              local_41 = (undefined1)*(undefined4 *)(param_2 + 0xc);
              if (local_1c == 0) {
                FUN_0025cb88(&local_41,1,&local_2c);
              }
            }
            goto LAB_0025d098;
          }
        }
      }
    }
  }
  uStack_3c = 0;
  local_40 = 0x5678;
  local_38[0] = 0;
  local_38[1] = 0x40772800;
LAB_0025d098:
  FUN_0025cc38(param_2,0,&local_2c);
  return local_1c;
}

