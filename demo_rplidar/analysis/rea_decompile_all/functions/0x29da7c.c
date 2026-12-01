// rea decompile_all
// name: FUN_0029da7c
// address: 0x29da7c
// body: available
// range: 0x29da7c-0x29df81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029da7c(undefined4 *param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  int local_17c;
  int *local_174;
  int local_138;
  char *local_134;
  undefined4 local_130;
  char local_12c [16];
  int *local_11c;
  int local_118;
  int local_114 [4];
  uint local_104;
  int local_100;
  undefined4 *local_f4;
  int *local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_dc;
  int *local_d8;
  int local_d4 [2];
  undefined4 *local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined4 *local_bc;
  int *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int *local_a4;
  int *local_a0;
  int local_9c [2];
  int local_94;
  int local_90;
  
  (**(code **)*param_1)(&local_104,param_1,0xffffffff);
  if (2 < local_100) {
    local_c4 = 0x70696c66;
    local_130 = 0xd;
    builtin_strncpy(local_12c,"src.dims <= 2",0xe);
    local_138 = 0x5f;
    local_c0 = 0;
    local_c8 = 4;
    local_134 = local_12c;
    local_11c = local_114;
    local_cc = &local_c4;
    local_11c = (int *)std::__cxx11::string::_M_create((uint *)&local_11c,(uint)&local_138);
    local_114[0] = local_138;
    memcpy(local_11c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_118 = local_138;
    *(undefined1 *)((int)local_11c + local_138) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_134,&local_cc,&local_11c,0x1d3);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_11c != local_114) {
      operator_delete(local_11c);
    }
    if (local_cc != &local_c4) {
      operator_delete(local_cc);
    }
    if (local_134 != local_12c) {
      operator_delete(local_134);
    }
  }
  local_174 = &local_94;
  local_90 = *local_dc;
  local_94 = local_dc[1];
  (**(code **)(*param_2 + 0x40))(param_2,local_174,local_104 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(&local_cc,param_2,0xffffffff);
  if (local_100 < 1) {
    iVar11 = 0;
  }
  else {
    iVar11 = local_d8[local_100 + 0x3fffffff];
  }
  if (param_3 < 1) {
    iVar5 = local_dc[1] * iVar11;
    iVar12 = *local_dc + -1;
    iVar8 = (*local_dc + 1) / 2;
    puVar22 = (undefined4 *)(iVar12 * local_d4[0] + (int)local_f4);
    puVar20 = (undefined4 *)(iVar12 * local_9c[0] + (int)local_bc);
    if (0 < iVar8) {
      iVar12 = (iVar5 - 0x10U & 0xfffffff0) + 0x10;
      local_17c = 0;
      puVar21 = local_bc;
      do {
        if ((((uint)local_f4 | (uint)puVar21 | (uint)puVar22 | (uint)puVar20) & 3) == 0) {
          iVar13 = 0;
          if (0 < iVar5 + -0xf) {
            puVar9 = puVar20;
            puVar14 = puVar21;
            puVar15 = puVar22;
            puVar17 = local_f4;
            do {
              uVar16 = *puVar17;
              puVar6 = puVar17 + 4;
              *puVar14 = *puVar15;
              *puVar9 = uVar16;
              uVar16 = puVar17[1];
              puVar14[1] = puVar15[1];
              puVar9[1] = uVar16;
              uVar16 = puVar17[2];
              puVar14[2] = puVar15[2];
              puVar9[2] = uVar16;
              uVar16 = puVar17[3];
              puVar14[3] = puVar15[3];
              puVar9[3] = uVar16;
              puVar9 = puVar9 + 4;
              puVar14 = puVar14 + 4;
              puVar15 = puVar15 + 4;
              puVar17 = puVar6;
            } while (puVar6 != (undefined4 *)((int)local_f4 + iVar12));
            iVar13 = iVar12;
          }
          if (iVar13 < iVar5 + -3) {
            uVar19 = (iVar5 + -4) - iVar13;
            puVar9 = (undefined4 *)((int)puVar22 + iVar13);
            puVar14 = (undefined4 *)((int)puVar21 + iVar13);
            puVar15 = (undefined4 *)((int)local_f4 + iVar13);
            puVar17 = (undefined4 *)(iVar13 + (int)puVar20);
            do {
              puVar6 = puVar15 + 1;
              uVar16 = *puVar15;
              *puVar14 = *puVar9;
              *puVar17 = uVar16;
              puVar9 = puVar9 + 1;
              puVar14 = puVar14 + 1;
              puVar15 = puVar6;
              puVar17 = puVar17 + 1;
            } while (puVar6 != (undefined4 *)((uVar19 & 0xfffffffc) + iVar13 + 4 + (int)local_f4));
            iVar13 = (uVar19 & 0xfffffffc) + iVar13 + 4;
          }
        }
        else {
          iVar13 = 0;
        }
        if (iVar13 < iVar5) {
          iVar3 = iVar13 + 4;
          puVar14 = (undefined4 *)((int)puVar20 + iVar13);
          puVar18 = (undefined4 *)((int)puVar20 + iVar3);
          puVar6 = (undefined4 *)((int)puVar21 + iVar3);
          puVar15 = (undefined4 *)((int)puVar21 + iVar13);
          puVar9 = (undefined4 *)((int)local_f4 + iVar13);
          puVar17 = (undefined4 *)((int)puVar22 + iVar13);
          if (((((uint)(iVar5 - iVar13) < 10 ||
                (puVar9 < puVar18 && puVar14 < (undefined4 *)((int)local_f4 + iVar3) ||
                puVar15 < (undefined4 *)((int)local_f4 + iVar3) && puVar9 < puVar6)) ||
               puVar15 < (undefined4 *)(iVar3 + (int)puVar22) && puVar17 < puVar6) ||
              puVar15 < puVar18 && puVar14 < puVar6) ||
              puVar14 < (undefined4 *)(iVar3 + (int)puVar22) && puVar17 < puVar18) {
            do {
              puVar6 = (undefined4 *)((int)puVar9 + 1);
              uVar1 = *(undefined1 *)puVar9;
              *(undefined1 *)puVar15 = *(undefined1 *)puVar17;
              *(undefined1 *)puVar14 = uVar1;
              puVar9 = puVar6;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar15 = (undefined4 *)((int)puVar15 + 1);
              puVar17 = (undefined4 *)((int)puVar17 + 1);
            } while (puVar6 != (undefined4 *)((int)local_f4 + iVar5));
          }
          else {
            uVar19 = -(int)puVar9 & 3;
            iVar3 = iVar13;
            if (uVar19 != 0) {
              uVar1 = *(undefined1 *)puVar9;
              iVar10 = iVar13 + 1;
              if (uVar19 == 1) {
                iVar3 = iVar10;
              }
              *(undefined1 *)puVar15 = *(undefined1 *)puVar17;
              *(undefined1 *)puVar14 = uVar1;
              if (uVar19 != 1) {
                uVar1 = *(undefined1 *)((int)local_f4 + iVar10);
                iVar4 = iVar3 + 2;
                if (uVar19 != 2) {
                  iVar3 = iVar3 + 3;
                }
                else {
                  iVar3 = iVar4;
                }
                *(undefined1 *)((int)puVar21 + iVar10) = *(undefined1 *)((int)puVar22 + iVar10);
                *(undefined1 *)((int)puVar20 + iVar10) = uVar1;
                if (uVar19 != 2) {
                  uVar1 = *(undefined1 *)((int)local_f4 + iVar4);
                  *(undefined1 *)((int)puVar21 + iVar4) = *(undefined1 *)((int)puVar22 + iVar4);
                  *(undefined1 *)((int)puVar20 + iVar4) = uVar1;
                }
              }
            }
            iVar4 = (iVar5 - iVar13) - uVar19;
            iVar13 = iVar13 + uVar19;
            uVar7 = (iVar4 - 4U >> 2) + 1;
            iVar10 = uVar7 * 4;
            uVar19 = 0;
            puVar9 = (undefined4 *)(iVar13 + (int)puVar20);
            puVar14 = (undefined4 *)((int)puVar21 + iVar13);
            puVar15 = (undefined4 *)((int)puVar22 + iVar13);
            puVar17 = (undefined4 *)((int)local_f4 + iVar13);
            do {
              uVar16 = *puVar17;
              uVar19 = uVar19 + 1;
              *puVar14 = *puVar15;
              *puVar9 = uVar16;
              puVar9 = puVar9 + 1;
              puVar14 = puVar14 + 1;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            } while (uVar19 < uVar7);
            iVar3 = iVar3 + iVar10;
            if (iVar4 != iVar10) {
              iVar13 = iVar3 + 1;
              uVar1 = *(undefined1 *)((int)local_f4 + iVar3);
              *(undefined1 *)((int)puVar21 + iVar3) = *(undefined1 *)((int)puVar22 + iVar3);
              *(undefined1 *)((int)puVar20 + iVar3) = uVar1;
              if (iVar13 < iVar5) {
                uVar1 = *(undefined1 *)((int)local_f4 + iVar13);
                iVar3 = iVar3 + 2;
                *(undefined1 *)((int)puVar21 + iVar13) = *(undefined1 *)((int)puVar22 + iVar13);
                *(undefined1 *)((int)puVar20 + iVar13) = uVar1;
                if (iVar3 < iVar5) {
                  uVar1 = *(undefined1 *)((int)local_f4 + iVar3);
                  *(undefined1 *)((int)puVar21 + iVar3) = *(undefined1 *)((int)puVar22 + iVar3);
                  *(undefined1 *)((int)puVar20 + iVar3) = uVar1;
                }
              }
            }
          }
        }
        local_f4 = (undefined4 *)((int)local_f4 + local_d4[0]);
        local_17c = local_17c + 1;
        puVar22 = (undefined4 *)((int)puVar22 - local_d4[0]);
        puVar21 = (undefined4 *)((int)puVar21 + local_9c[0]);
        puVar20 = (undefined4 *)((int)puVar20 - local_9c[0]);
      } while (iVar8 != local_17c);
    }
    if (param_3 != 0) {
      local_90 = *local_a4;
      local_94 = local_a4[1];
      FUN_0029c1a0(local_bc,local_9c[0],local_bc,local_9c[0],local_174,iVar11);
    }
  }
  else {
    local_90 = *local_dc;
    local_94 = local_dc[1];
    FUN_0029c1a0(local_f4,local_d4[0],local_bc,local_9c[0],local_174,iVar11);
  }
  if (local_b8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b8);
      iVar11 = *local_b8;
      bVar2 = (bool)hasExclusiveAccess(local_b8);
    } while (!bVar2);
    *local_b8 = iVar11 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar11 == 1) {
      FUN_0028289c(&local_cc);
    }
  }
  iVar11 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_bc = (undefined4 *)0x0;
  if (0 < local_c8) {
    local_a4 = local_a4 + -1;
    do {
      local_a4 = local_a4 + 1;
      *local_a4 = 0;
      iVar11 = iVar11 + 1;
    } while (iVar11 < local_c8);
  }
  local_b8 = (int *)0x0;
  if (local_a0 != local_9c) {
    FUN_0027f94c();
  }
  if (local_f0 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f0);
      iVar11 = *local_f0;
      bVar2 = (bool)hasExclusiveAccess(local_f0);
    } while (!bVar2);
    *local_f0 = iVar11 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar11 == 1) {
      FUN_0028289c(&local_104);
    }
  }
  iVar11 = 0;
  local_e4 = 0;
  local_e8 = 0;
  local_ec = 0;
  local_f4 = (undefined4 *)0x0;
  if (0 < local_100) {
    local_dc = local_dc + -1;
    do {
      local_dc = local_dc + 1;
      *local_dc = 0;
      iVar11 = iVar11 + 1;
    } while (iVar11 < local_100);
  }
  local_f0 = (int *)0x0;
  if (local_d8 != local_d4) {
    FUN_0027f94c();
  }
  return;
}

