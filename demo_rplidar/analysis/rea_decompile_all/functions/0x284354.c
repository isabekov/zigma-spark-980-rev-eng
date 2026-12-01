// rea decompile_all
// name: FUN_00284354
// address: 0x284354
// body: available
// range: 0x284354-0x284687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00284354(uint *param_1,uint param_2,uint *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  bool bVar11;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_3 == (uint *)0x0 || 0x20 < param_2) {
    FUN_00282598(local_dc,"0 <= d && d <= CV_MAX_DIM && _sizes");
    FUN_00282598(local_c4,"create");
    FUN_00282598(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xbb);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
  }
  param_4 = param_4 & 0xfff;
  if (param_1[4] != 0) {
    uVar5 = param_1[1];
    if (param_2 != uVar5) {
      bVar11 = uVar5 == 2;
      if ((int)uVar5 < 3) {
        bVar11 = param_2 == 1;
      }
      if (!bVar11) goto LAB_00284390;
    }
    if (param_4 == (*param_1 & 0xfff)) {
      if (param_2 == 2) {
        uVar5 = *param_3;
        if ((param_1[2] == uVar5) && (param_1[3] == param_3[1])) {
          return;
        }
      }
      else {
        if ((int)param_2 < 1) {
          if (param_2 == 0) {
            puVar10 = (uint *)param_1[10];
LAB_002845b2:
            if (puVar10[1] == 1) {
              return;
            }
          }
          goto LAB_00284390;
        }
        uVar5 = *param_3;
      }
      puVar10 = (uint *)param_1[10];
      if (*puVar10 == uVar5) {
        uVar5 = 0;
        puVar2 = puVar10;
        puVar8 = param_3;
        do {
          uVar5 = uVar5 + 1;
          if ((int)param_2 <= (int)uVar5) {
            if (param_2 == uVar5) {
              if (param_2 != 1) {
                return;
              }
              goto LAB_002845b2;
            }
            break;
          }
          puVar2 = puVar2 + 1;
          puVar8 = puVar8 + 1;
        } while (*puVar2 == *puVar8);
      }
    }
  }
LAB_00284390:
  piVar6 = (int *)param_1[5];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar11 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar11);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar3 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (0 < (int)param_1[1]) {
    puVar1 = (undefined4 *)(param_1[10] - 4);
    do {
      puVar1 = puVar1 + 1;
      *puVar1 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  param_1[5] = 0;
  if (param_2 == 0) {
    return;
  }
  *param_1 = param_4 | 0x42ff0000;
  FUN_00283ed4(param_1,param_2,param_3,0,1);
  uVar5 = param_1[1];
  if ((int)uVar5 < 3) {
    iVar3 = param_1[2] * param_1[3];
  }
  else {
    if ((int)uVar5 < 9) {
      iVar3 = 1;
      iVar7 = 0;
    }
    else {
      iVar3 = 1;
      iVar7 = 0;
      iVar4 = param_1[10] + 0x74;
      do {
        iVar7 = iVar7 + 8;
        HintPreloadData(iVar4);
        iVar3 = *(int *)(iVar4 + -0x58) *
                *(int *)(iVar4 + -0x5c) *
                *(int *)(iVar4 + -0x60) *
                *(int *)(iVar4 + -100) *
                *(int *)(iVar4 + -0x68) *
                *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x74) * *(int *)(iVar4 + -0x70) * iVar3;
        iVar4 = iVar4 + 0x20;
      } while (iVar7 != (uVar5 - 9 & 0xfffffff8) + 8);
    }
    piVar6 = (int *)(param_1[10] + iVar7 * 4);
    do {
      iVar7 = iVar7 + 1;
      iVar3 = *piVar6 * iVar3;
      piVar6 = piVar6 + 1;
    } while (iVar7 < (int)uVar5);
  }
  if (iVar3 != 0) {
    piVar6 = (int *)param_1[9];
    if (piVar6 == (int *)0x0) {
      uVar9 = *(int *)param_1[10] * *(int *)param_1[0xb] + 3U & 0xfffffffc;
      uVar5 = FUN_0027f95c(uVar9 + 4);
      param_1[6] = uVar5;
      param_1[4] = uVar5;
      param_1[5] = uVar5 + uVar9;
      *(undefined4 *)(uVar5 + uVar9) = 1;
    }
    else {
      (**(code **)(*piVar6 + 8))
                (piVar6,uVar5,param_1[10],param_4,param_1 + 5,param_1 + 6,param_1 + 4,param_1[0xb]);
      if (*(int *)(param_1[0xb] + (param_1[1] - 1) * 4) !=
          ((*param_1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*param_1 & 7) << 1) & 3)) {
        FUN_00282598(local_dc,"step[dims-1] == (size_t)CV_ELEM_SIZE(flags)");
        FUN_00282598(local_c4,"create");
        FUN_00282598(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xec);
        FUN_002c01e0(auStack_94);
        FUN_002bfaa0(auStack_94);
        if (local_ac[0] != auStack_a4) {
          operator_delete(local_ac[0]);
        }
        if (local_c4[0] != auStack_bc) {
          operator_delete(local_c4[0]);
        }
        if (local_dc[0] != auStack_d4) {
          operator_delete(local_dc[0]);
        }
      }
    }
  }
  FUN_00282630(param_1);
  return;
}

