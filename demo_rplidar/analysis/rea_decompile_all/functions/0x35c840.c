// rea decompile_all
// name: FUN_0035c840
// address: 0x35c840
// body: available
// range: 0x35c840-0x35cd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035c840(undefined4 *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int local_1ec;
  int local_1e8;
  int local_1e4 [2];
  int *local_1dc;
  int local_1d8;
  int local_1d4 [4];
  int *local_1c4;
  int local_1c0;
  int local_1bc [4];
  uint local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  uint local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int local_180;
  undefined4 local_17c;
  undefined4 local_178;
  uint local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  int *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int local_14c;
  undefined4 *local_148;
  undefined4 auStack_144 [2];
  uint local_13c;
  int local_138;
  undefined4 local_134;
  undefined4 local_130;
  int local_12c;
  int *local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 *local_114;
  undefined4 *local_110;
  undefined4 local_10c;
  undefined4 local_108;
  uint local_104;
  int local_100;
  undefined4 local_f4;
  int *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_dc;
  undefined1 *local_d8;
  undefined1 auStack_d4 [8];
  int *local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int *local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  int *local_a4;
  int *local_a0;
  int local_9c;
  int local_98;
  undefined1 auStack_94 [112];
  
  (**(code **)*param_1)(&local_174,param_1,0xffffffff);
  iVar1 = FUN_002828bc(&local_174,2,0xffffffff,1);
  uVar6 = local_174 & 7;
  if ((iVar1 < 0) || (1 < uVar6 - 4)) {
    local_1ec = 0x33;
    local_1dc = local_1d4;
    local_1dc = (int *)std::__cxx11::string::_M_create((uint *)&local_1dc,(uint)&local_1ec);
    local_1d4[0] = local_1ec;
    piVar5 = local_1dc;
    piVar10 = (int *)"nelems >= 0 && (depth == CV_32F || depth == CV_32S)";
    do {
      piVar9 = piVar5;
      iVar2 = piVar10[1];
      iVar3 = piVar10[2];
      iVar7 = piVar10[3];
      bVar11 = piVar10 != (int *)0x410f28;
      *piVar9 = *piVar10;
      piVar9[1] = iVar2;
      piVar9[2] = iVar3;
      piVar9[3] = iVar7;
      piVar5 = piVar9 + 4;
      piVar10 = piVar10 + 4;
    } while (bVar11);
    *(undefined2 *)(piVar9 + 4) = 0x5332;
    *(char *)((int)piVar9 + 0x12) = ')';
    local_1d8 = local_1ec;
    *(char *)((int)local_1dc + local_1ec) = '\0';
    local_c4._0_1_ = 'c';
    local_c4._1_1_ = 'o';
    local_c4._2_1_ = 'n';
    local_c4._3_1_ = 'v';
    local_c0._0_1_ = 'e';
    local_c0._1_1_ = 'x';
    local_c0._2_1_ = 'H';
    local_c0._3_1_ = 'u';
    local_bc = CONCAT13(local_bc._3_1_,0x6c6c);
    local_1e8 = 0x66;
    local_c8 = 10;
    local_1c4 = local_1bc;
    local_cc = &local_c4;
    local_1c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_1c4,(uint)&local_1e8);
    local_1bc[0] = local_1e8;
    memcpy(local_1c4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
           ,0x66);
    local_1c0 = local_1e8;
    *(undefined1 *)((int)local_1c4 + local_1e8) = 0;
    FUN_002bfcc8(auStack_94,0xffffff29,&local_1dc,&local_cc,&local_1c4,0x7a0);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_1c4 != local_1bc) {
      operator_delete(local_1c4);
    }
    if (local_cc != &local_c4) {
      operator_delete(local_cc);
    }
    if (local_1dc != local_1d4) {
      operator_delete(local_1dc);
    }
  }
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x4c))();
    if (local_160 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_160);
        iVar1 = *local_160;
        bVar11 = (bool)hasExclusiveAccess(local_160);
      } while (!bVar11);
      *local_160 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 == 1) {
        FUN_0028289c(&local_174);
      }
    }
    local_154 = 0;
    local_158 = 0;
    local_15c = 0;
    iVar1 = local_170;
    if (0 < local_170) {
      iVar1 = local_14c;
    }
    local_164 = 0;
    if (0 < local_170) {
      puVar8 = (undefined4 *)(iVar1 + -4);
      iVar1 = 0;
      do {
        puVar8 = puVar8 + 1;
        *puVar8 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_170);
    }
    local_160 = (int *)0x0;
    if (local_148 == auStack_144) {
      return;
    }
    FUN_0027f94c();
    return;
  }
  iVar2 = (**(code **)(*param_2 + 0x34))(param_2);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_2 + 0x20))(param_2,0xffffffff);
    param_4 = (uint)(iVar2 != 4);
  }
  if (param_4 == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = uVar6 + 8;
  }
  local_13c = 0x42ff0000;
  local_114 = &local_134;
  local_108 = 0;
  local_10c = 0;
  local_130 = 0;
  local_134 = 0;
  local_138 = 0;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_12c = 0;
  local_128 = (int *)0x0;
  local_118 = 0;
  local_1e4[1] = 1;
  local_1e4[0] = iVar1;
  local_110 = &local_10c;
  FUN_00284354(&local_13c,2,local_1e4,iVar2);
  local_194 = 1;
  if (local_170 != 1) {
    local_194 = local_168;
  }
  local_198 = local_16c;
  local_19c = local_164;
  local_1a0 = 0;
  local_1a8 = *local_148;
  local_178 = 1;
  if (local_138 != 1) {
    local_178 = local_130;
  }
  local_1a4 = 0;
  local_1ac = local_174 & 0x4fff | 0x42420000;
  local_180 = local_12c;
  local_17c = local_134;
  local_184 = 0;
  local_190 = local_13c & 0x4fff | 0x42420000;
  local_18c = *local_110;
  local_188 = 0;
  if (param_3 == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  FUN_0036f820(&local_1ac,&local_190,uVar4,param_4);
  (**(code **)(*param_2 + 0x44))(param_2,local_17c,1,local_13c & 0xfff,0xffffffff,1,0);
  (**(code **)*param_2)(&local_104,param_2,0xffffffff);
  local_c0 = local_dc[1];
  local_c4 = *local_dc;
  local_98 = ((int)(local_104 & 0xfff) >> 3) + 1 << (0xba50U >> ((local_104 & 7) << 1) & 3);
  local_cc = (int *)((local_104 & 0xfff) + 0x42ff0000 | 0x4000);
  local_9c = local_98 * local_c0;
  local_bc = local_12c;
  local_b4 = local_12c;
  local_c8 = 2;
  local_b0 = local_9c * local_c4 + local_12c;
  local_b8 = (int *)0x0;
  local_a8 = 0;
  local_a4 = &local_c4;
  local_ac = local_b0;
  local_a0 = &local_9c;
  FUN_002829f4(auStack_94,&local_104);
  FUN_0029c588(&local_cc,auStack_94);
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar1 = *local_b8;
      bVar11 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar11);
    *local_b8 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar1 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = 0;
  if (0 < local_c8) {
    piVar5 = local_a4 + -1;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != &local_9c) {
    FUN_0027f94c();
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar1 = *local_f0;
      bVar11 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar11);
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
    local_dc = local_dc + -1;
    do {
      local_dc = local_dc + 1;
      *local_dc = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != auStack_d4) {
    FUN_0027f94c();
  }
  if (local_128 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_128);
      iVar1 = *local_128;
      bVar11 = (bool)hasExclusiveAccess(local_128);
    } while (!bVar11);
    *local_128 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_13c);
    }
  }
  iVar1 = 0;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_12c = 0;
  if (0 < local_138) {
    puVar8 = local_114 + -1;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_138);
  }
  local_128 = (int *)0x0;
  if (local_110 != &local_10c) {
    FUN_0027f94c();
  }
  if (local_160 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_160);
      iVar1 = *local_160;
      bVar11 = (bool)hasExclusiveAccess(local_160);
    } while (!bVar11);
    *local_160 = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_174);
    }
  }
  iVar1 = 0;
  local_154 = 0;
  local_158 = 0;
  local_15c = 0;
  local_164 = 0;
  if (0 < local_170) {
    puVar8 = (undefined4 *)(local_14c + -4);
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_170);
  }
  local_160 = (int *)0x0;
  if (local_148 == auStack_144) {
    return;
  }
  FUN_0027f94c();
  return;
}

