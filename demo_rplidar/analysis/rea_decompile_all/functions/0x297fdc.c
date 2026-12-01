// rea decompile_all
// name: FUN_00297fdc
// address: 0x297fdc
// body: available
// range: 0x297fdc-0x2981b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00297fdc(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_130;
  int local_12c;
  int local_128;
  uint *local_124;
  undefined4 local_120;
  int *local_11c;
  int local_118;
  int local_114 [4];
  int *local_104;
  int local_100;
  int local_fc [4];
  char *local_ec;
  undefined4 local_e8;
  char local_e4 [8];
  uint local_dc;
  uint local_d8;
  uint local_cc;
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
  
  (**(code **)*param_1)(&local_cc,param_1,0xffffffff);
  pcVar5 = (code *)(&PTR_LAB_0028e918_1_00463624)[local_cc & 7];
  if (pcVar5 == (code *)0x0 || (local_cc & 0xfff) >> 3 != 0) {
    local_12c = 0x20;
    local_11c = local_114;
    local_11c = (int *)std::__cxx11::string::_M_create((uint *)&local_11c,(uint)&local_12c);
    local_114[0] = local_12c;
    *local_11c = 0x2e637273;
    local_11c[1] = 0x6e616863;
    local_11c[3] = 0x3d202928;
    local_11c[2] = 0x736c656e;
    local_11c[4] = 0x2031203d;
    local_11c[5] = 0x66202626;
    local_11c[6] = 0x20636e75;
    local_11c[7] = 0x30203d21;
    local_118 = local_12c;
    *(char *)((int)local_11c + local_12c) = '\0';
    builtin_strncpy(local_e4,"countNon",8);
    local_dc._0_1_ = 'Z';
    local_dc._1_1_ = 'e';
    local_dc._2_1_ = 'r';
    local_dc._3_1_ = 'o';
    local_d8 = local_d8 & 0xffffff00;
    local_e8 = 0xc;
    local_128 = 0x5f;
    local_104 = local_fc;
    local_ec = local_e4;
    local_104 = (int *)std::__cxx11::string::_M_create((uint *)&local_104,(uint)&local_128);
    local_fc[0] = local_128;
    memcpy(local_104,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/stat.cpp"
           ,0x5f);
    local_100 = local_128;
    *(undefined1 *)((int)local_104 + local_128) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_11c,&local_ec,&local_104,0x225);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_104 != local_fc) {
      operator_delete(local_104);
    }
    if (local_ec != local_e4) {
      operator_delete(local_ec);
    }
    if (local_11c != local_114) {
      operator_delete(local_11c);
    }
  }
  local_120 = 0;
  local_124 = &local_cc;
  FUN_0028abf0(&local_ec,&local_124,&local_130,0xffffffff);
  uVar2 = local_d8;
  iVar7 = 0;
  for (uVar6 = 0; uVar6 < local_dc; uVar6 = uVar6 + 1) {
    iVar3 = (*pcVar5)(local_130,uVar2);
    iVar7 = iVar7 + iVar3;
    FUN_00282c00(&local_ec);
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar3 = *local_b8;
      bVar1 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar1);
    *local_b8 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar3 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    puVar4 = (undefined4 *)(local_a4 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  return iVar7;
}

