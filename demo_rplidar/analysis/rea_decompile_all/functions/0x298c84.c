// rea decompile_all
// name: FUN_00298c84
// address: 0x298c84
// body: available
// range: 0x298c84-0x298dfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00298c84(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_118;
  char *local_114;
  undefined4 local_110;
  char local_10c [16];
  char *local_fc;
  undefined4 local_f8;
  char local_f4 [16];
  int *local_e4;
  int local_e0;
  int local_dc [4];
  undefined1 auStack_cc [4];
  int local_c8;
  undefined4 local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a4;
  undefined1 *local_a0;
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [112];
  
  (**(code **)*param_1)(auStack_cc,param_1,0xffffffff);
  if (2 < local_c8) {
    builtin_strncpy(local_10c,"img.dims <= 2",0xe);
    local_118 = 0x5f;
    builtin_strncpy(local_f4,"minMaxLoc",10);
    local_110 = 0xd;
    local_f8 = 9;
    local_114 = local_10c;
    local_fc = local_f4;
    local_e4 = local_dc;
    local_e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_e4,(uint)&local_118);
    local_dc[0] = local_118;
    memcpy(local_e4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
           ,0x5f);
    local_e0 = local_118;
    *(undefined1 *)((int)local_e4 + local_118) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_114,&local_fc,&local_e4,0x478);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
    if (local_fc != local_f4) {
      operator_delete(local_fc);
    }
    if (local_114 != local_10c) {
      operator_delete(local_114);
    }
  }
  FUN_002982ac(param_1,param_2,param_3,param_4,param_5,param_6);
  if (param_4 != (undefined4 *)0x0) {
    uVar4 = param_4[1];
    param_4[1] = *param_4;
    *param_4 = uVar4;
  }
  if (param_5 != (undefined4 *)0x0) {
    uVar4 = param_5[1];
    param_5[1] = *param_5;
    *param_5 = uVar4;
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar2 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(auStack_cc);
    }
  }
  iVar2 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    puVar3 = (undefined4 *)(local_a4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  return;
}

