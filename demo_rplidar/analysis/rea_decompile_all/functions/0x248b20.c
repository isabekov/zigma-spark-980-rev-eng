// rea decompile_all
// name: FUN_00248b20
// address: 0x248b20
// body: available
// range: 0x248b20-0x248ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00248b20(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int local_54;
  int local_50 [3];
  int local_44;
  int *local_40;
  int local_3c;
  int local_38;
  char acStack_34 [16];
  
  local_44 = 0x16;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  local_40 = &local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = 0x5f657375;
  local_40[1] = 0x6d6e6f6e;
  local_40[2] = 0x746f6e6f;
  local_40[4] = 0x6574735f;
  local_40[3] = 0x63696e6f;
  *(undefined2 *)(local_40 + 5) = 0x7370;
  local_3c = local_44;
  *(char *)((int)local_40 + local_44) = '\0';
  uVar1 = FUN_002003b0(param_2,&local_40);
  *param_1 = uVar1;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_44 = 0x12;
  local_40 = &local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38 = local_44;
  *local_40 = 0x5f78616d;
  local_40[1] = 0x5f6d756e;
  *(undefined2 *)(local_40 + 4) = 0x736e;
  local_40[2] = 0x72657469;
  local_40[3] = 0x6f697461;
  local_3c = local_44;
  *(char *)((int)local_40 + local_44) = '\0';
  iVar2 = FUN_00200348(param_2,&local_40);
  *(int *)(param_1 + 4) = iVar2;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_38._0_1_ = 'n';
  local_38._1_1_ = 'u';
  local_38._2_1_ = 'm';
  local_38._3_1_ = '_';
  builtin_strncpy(acStack_34,"threads",8);
  local_3c = 0xb;
  local_40 = &local_38;
  iVar3 = FUN_00200348(param_2,&local_40);
  *(int *)(param_1 + 8) = iVar3;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_50[1] = 0;
  local_50[0] = iVar2;
  if (iVar2 < 1) {
    local_44 = FUN_001fd244(local_50,local_50 + 1,"proto.max_num_iterations() > 0");
    if (local_44 != 0) {
      FUN_002524ca(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/ceres_solver_options.cc"
                   ,0x1e,&local_44);
      FUN_0024ffcc(&local_40);
      goto LAB_00248c76;
    }
  }
  local_44 = 0;
  local_50[2] = iVar3;
  if (iVar3 < 1) {
    while( true ) {
      local_54 = FUN_001fd244(local_50 + 2,&local_44,"proto.num_threads() > 0");
      if (local_54 == 0) break;
      FUN_002524ca(&local_40,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/ceres_solver_options.cc"
                   ,0x1f,&local_54);
      FUN_0024ffcc(&local_40);
LAB_00248c76:
      FUN_002524ee(&local_40);
    }
  }
  return param_1;
}

