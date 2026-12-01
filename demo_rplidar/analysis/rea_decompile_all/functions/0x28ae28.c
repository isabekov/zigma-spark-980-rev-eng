// rea decompile_all
// name: FUN_0028ae28
// address: 0x28ae28
// body: available
// range: 0x28ae28-0x28b0c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028ae28(undefined4 *param_1,double *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  double *__s;
  int iVar7;
  bool bVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 *local_158 [2];
  undefined1 auStack_150 [16];
  undefined1 *local_140 [2];
  undefined1 auStack_138 [16];
  undefined1 *local_128 [2];
  undefined1 auStack_120 [16];
  uint local_110;
  int local_10c;
  int local_108;
  int local_104;
  double *local_100;
  int *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_e8;
  uint *local_e4;
  uint local_e0 [2];
  undefined1 auStack_d8 [4];
  int local_d4;
  undefined4 local_c8;
  int *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b0;
  undefined1 *local_ac;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [116];
  
  (**(code **)*param_1)(&local_110,param_1,0xffffffff);
  if (2 < local_10c) {
    FUN_00282598(local_158,"m.dims <= 2");
    FUN_00282598(local_140,"setIdentity");
    FUN_00282598(local_128,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_a0,0xffffff29,local_158,local_140,local_128,0x720);
    FUN_002c01e0(auStack_a0);
    FUN_002bfaa0(auStack_a0);
    if (local_128[0] != auStack_120) {
      operator_delete(local_128[0]);
    }
    if (local_140[0] != auStack_138) {
      operator_delete(local_140[0]);
    }
    if (local_158[0] != auStack_150) {
      operator_delete(local_158[0]);
    }
  }
  if ((local_110 & 0xfff) == 5) {
    dVar12 = *param_2;
    if (0 < local_108) {
      iVar3 = (local_e0[0] & 0xfffffffc) + 4;
      iVar1 = 0;
      pdVar5 = local_100;
      __s = local_100;
      do {
        if ((0 < local_104) && (memset(__s,0,local_104 << 2), iVar1 < local_104)) {
          HintPreloadData(pdVar5 + iVar3);
          *(float *)pdVar5 = (float)dVar12;
        }
        iVar1 = iVar1 + 1;
        __s = (double *)((int)__s + (local_e0[0] & 0xfffffffc));
        pdVar5 = (double *)((int)pdVar5 + iVar3);
      } while (local_108 != iVar1);
    }
  }
  else if ((local_110 & 0xfff) == 6) {
    dVar12 = *param_2;
    if ((0 < local_108) && (0 < local_104)) {
      dVar11 = 0.0;
      iVar1 = 0;
      do {
        if (local_104 < 5) {
          iVar3 = 0;
        }
        else {
          iVar4 = 1;
          iVar3 = 0;
          pdVar5 = local_100;
          do {
            iVar7 = iVar3 + 2;
            iVar6 = iVar3 + 3;
            HintPreloadData(pdVar5 + 0x19);
            if (iVar1 == iVar3) {
              dVar9 = dVar12;
            }
            else {
              dVar9 = dVar11;
            }
            bVar8 = iVar1 == iVar4;
            iVar4 = iVar4 + 4;
            iVar3 = iVar3 + 4;
            if (bVar8) {
              dVar10 = dVar12;
            }
            else {
              dVar10 = dVar11;
            }
            *pdVar5 = dVar9;
            if (iVar7 == iVar1) {
              dVar9 = dVar12;
            }
            else {
              dVar9 = dVar11;
            }
            pdVar5[1] = dVar10;
            if (iVar6 == iVar1) {
              dVar10 = dVar12;
            }
            else {
              dVar10 = dVar11;
            }
            pdVar5[2] = dVar9;
            pdVar5[3] = dVar10;
            pdVar5 = pdVar5 + 4;
          } while (iVar4 < local_104 + -3);
        }
        pdVar5 = local_100 + iVar3;
        do {
          bVar8 = iVar3 == iVar1;
          iVar3 = iVar3 + 1;
          if (bVar8) {
            dVar9 = dVar12;
          }
          else {
            dVar9 = dVar11;
          }
          *pdVar5 = dVar9;
          pdVar5 = pdVar5 + 1;
        } while (iVar3 < local_104);
        iVar1 = iVar1 + 1;
        local_100 = (double *)((int)local_100 + (local_e0[0] & 0xfffffff8));
      } while (local_108 != iVar1);
    }
  }
  else {
    memset(auStack_a0,0,0x20);
    FUN_0029c3c0(&local_110,auStack_a0);
    FUN_0028ac18(auStack_d8,&local_110,0);
    FUN_0029c3c0(auStack_d8,param_2);
    if (local_c4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_c4);
        iVar1 = *local_c4;
        bVar8 = (bool)hasExclusiveAccess(local_c4);
      } while (!bVar8);
      *local_c4 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar1 == 1) {
        FUN_0028289c(auStack_d8);
      }
    }
    iVar1 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_c8 = 0;
    if (0 < local_d4) {
      puVar2 = (undefined4 *)(local_b0 + -4);
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_d4);
    }
    local_c4 = (int *)0x0;
    if (local_ac != auStack_a8) {
      FUN_0027f94c();
    }
  }
  if (local_fc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_fc);
      iVar1 = *local_fc;
      bVar8 = (bool)hasExclusiveAccess(local_fc);
    } while (!bVar8);
    *local_fc = iVar1 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar1 == 1) {
      FUN_0028289c(&local_110);
    }
  }
  iVar1 = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = (double *)0x0;
  if (0 < local_10c) {
    puVar2 = (undefined4 *)(local_e8 + -4);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_10c);
  }
  local_fc = (int *)0x0;
  if (local_e4 != local_e0) {
    FUN_0027f94c();
  }
  return;
}

