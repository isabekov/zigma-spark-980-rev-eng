// rea decompile_all
// name: FUN_002e07cc
// address: 0x2e07cc
// body: available
// range: 0x2e07cc-0x2e0a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e07cc(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int local_170;
  int local_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  uint *local_160;
  undefined1 *local_15c;
  undefined4 local_158;
  int *local_154;
  int local_150;
  int local_14c [4];
  int *local_13c;
  int local_138;
  int local_134 [4];
  undefined2 *local_124;
  undefined4 local_120;
  undefined2 local_11c;
  undefined1 local_11a;
  undefined1 local_119;
  uint local_114;
  int local_110;
  uint local_104;
  int local_100;
  undefined4 local_f4;
  int *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [8];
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
  
  (**(code **)*param_1)(&local_104,param_1,0xffffffff);
  (**(code **)(*param_2 + 0x48))(param_2,local_100,local_dc,local_104 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_cc,param_2,0xffffffff);
  if (1 < (local_104 & 7) - 5) {
    local_170 = 0x22;
    local_154 = local_14c;
    local_154 = (int *)std::__cxx11::string::_M_create((uint *)&local_154,(uint)&local_170);
    local_14c[0] = local_170;
    piVar6 = local_154;
    piVar8 = (int *)0x411e5c;
    do {
      piVar7 = piVar6 + 4;
      iVar1 = piVar8[1];
      iVar2 = piVar8[2];
      iVar4 = piVar8[3];
      bVar9 = piVar8 != (int *)0x411e6c;
      *piVar6 = *piVar8;
      piVar6[1] = iVar1;
      piVar6[2] = iVar2;
      piVar6[3] = iVar4;
      piVar6 = piVar7;
      piVar8 = piVar8 + 4;
    } while (bVar9);
    *(undefined2 *)piVar7 = 0x4634;
    local_150 = local_170;
    *(char *)((int)local_154 + local_170) = '\0';
    local_11c = 0x7865;
    local_119 = 0;
    local_11a = 0x70;
    local_16c = 100;
    local_120 = 3;
    local_13c = local_134;
    local_124 = &local_11c;
    local_13c = (int *)std::__cxx11::string::_M_create((uint *)&local_13c,(uint)&local_16c);
    local_134[0] = local_16c;
    memcpy(local_13c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/mathfuncs.cpp"
           ,100);
    local_138 = local_16c;
    *(undefined1 *)((int)local_13c + local_16c) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_154,&local_124,&local_13c,0x487);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_13c != local_134) {
      operator_delete(local_13c);
    }
    if (local_124 != &local_11c) {
      operator_delete(local_124);
    }
    if (local_154 != local_14c) {
      operator_delete(local_154);
    }
  }
  local_158 = 0;
  local_160 = &local_104;
  local_15c = auStack_cc;
  FUN_0028abf0(&local_124,&local_160,&local_168,0xffffffff);
  uVar5 = 0;
  iVar1 = local_110 * (((local_104 & 0xfff) >> 3) + 1);
  if ((local_104 & 7) == 5) {
    for (; uVar5 < local_114; uVar5 = uVar5 + 1) {
      FUN_002df0e8(local_168,uStack_164,iVar1);
      FUN_00282c00(&local_124);
    }
  }
  else {
    for (; uVar5 < local_114; uVar5 = uVar5 + 1) {
      FUN_002df5b0(local_168,uStack_164,iVar1);
      FUN_00282c00(&local_124);
    }
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar1 = *local_b8;
      bVar9 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar9);
    *local_b8 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(auStack_cc);
    }
  }
  iVar1 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    puVar3 = (undefined4 *)(local_a4 + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != auStack_9c) {
    FUN_0027f94c();
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar1 = *local_f0;
      bVar9 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar9);
    *local_f0 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_104);
    }
  }
  iVar1 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f4 = 0;
  if (0 < local_100) {
    puVar3 = (undefined4 *)(local_dc + -4);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != auStack_d4) {
    FUN_0027f94c();
  }
  return;
}

