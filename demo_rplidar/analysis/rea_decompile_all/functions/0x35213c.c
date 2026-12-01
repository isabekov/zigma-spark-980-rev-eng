// rea decompile_all
// name: FUN_0035213c
// address: 0x35213c
// body: available
// range: 0x35213c-0x3525bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035213c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 uint param_5,uint param_6,uint param_7,uint param_8,uint param_9,
                 undefined4 param_10)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  *(uint *)(param_1 + 4) = param_5 & 0xfff;
  *(uint *)(param_1 + 8) = param_6 & 0xfff;
  *(uint *)(param_1 + 0xc) = param_7 & 0xfff;
  iVar11 = ((int)(param_5 & 0xfff) >> 3) + 1 << (0xba50U >> ((param_5 & 7) << 1) & 3);
  if (param_2 != (undefined4 *)(param_1 + 0xb0)) {
    piVar12 = (int *)param_2[1];
    if (piVar12 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = *piVar12 + 1;
      DataMemoryBarrier(0x1b);
    }
    piVar6 = *(int **)(param_1 + 0xb4);
    if (piVar6 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xb0) + 4))();
        }
        FUN_0027f94c(*(undefined4 *)(param_1 + 0xb4));
      }
    }
    *(undefined4 *)(param_1 + 0xb0) = 0;
    uVar7 = *param_2;
    *(int **)(param_1 + 0xb4) = piVar12;
    *(undefined4 *)(param_1 + 0xb0) = uVar7;
  }
  if (param_3 != (undefined4 *)(param_1 + 0xb8)) {
    piVar12 = (int *)param_3[1];
    if (piVar12 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = *piVar12 + 1;
      DataMemoryBarrier(0x1b);
    }
    piVar6 = *(int **)(param_1 + 0xbc);
    if (piVar6 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xb8) + 4))();
        }
        FUN_0027f94c(*(undefined4 *)(param_1 + 0xbc));
      }
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
    uVar7 = *param_3;
    *(int **)(param_1 + 0xbc) = piVar12;
    *(undefined4 *)(param_1 + 0xb8) = uVar7;
  }
  if (param_4 != (undefined4 *)(param_1 + 0xc0)) {
    piVar12 = (int *)param_4[1];
    if (piVar12 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar12);
        bVar1 = (bool)hasExclusiveAccess(piVar12);
      } while (!bVar1);
      *piVar12 = *piVar12 + 1;
      DataMemoryBarrier(0x1b);
    }
    piVar6 = *(int **)(param_1 + 0xc4);
    if (piVar6 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0xc0) + 4))();
        }
        FUN_0027f94c(*(undefined4 *)(param_1 + 0xc4));
      }
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
    uVar7 = *param_4;
    *(int **)(param_1 + 0xc4) = piVar12;
    *(undefined4 *)(param_1 + 0xc0) = uVar7;
  }
  uVar3 = param_9 & ~((int)param_9 >> 0x20);
  if ((int)param_9 < 0) {
    uVar3 = param_8;
  }
  *(uint *)(param_1 + 0x44) = param_8;
  *(uint *)(param_1 + 0x48) = uVar3;
  if (uVar3 == 3) {
    FUN_00351d30(local_dc,"columnBorderType != BORDER_WRAP");
    FUN_00351d30(local_c4,&DAT_00410b80);
    FUN_00351d30(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xa6);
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
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0xb8);
    if ((iVar4 == 0) || (iVar5 = *(int *)(param_1 + 0xc0), iVar5 == 0)) {
      FUN_00351d30(local_dc,"!rowFilter.empty() && !columnFilter.empty()");
      FUN_00351d30(local_c4,&DAT_00410b80);
      FUN_00351d30(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xaa);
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
      iVar4 = *(int *)(param_1 + 0xb8);
      iVar5 = *(int *)(param_1 + 0xc0);
    }
    iVar10 = *(int *)(iVar4 + 4);
    iVar2 = *(int *)(iVar5 + 4);
    iVar8 = *(int *)(iVar4 + 8);
    iVar4 = *(int *)(iVar5 + 8);
    *(int *)(param_1 + 0x10) = iVar10;
    *(int *)(param_1 + 0x14) = iVar2;
    *(int *)(param_1 + 0x18) = iVar8;
    *(int *)(param_1 + 0x1c) = iVar4;
  }
  else {
    if (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 4)) {
      FUN_00351d30(local_dc,"bufType == srcType");
      FUN_00351d30(local_c4,&DAT_00410b80);
      FUN_00351d30(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xb0);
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
      iVar4 = *(int *)(param_1 + 0xb0);
    }
    iVar10 = *(int *)(iVar4 + 4);
    iVar2 = *(int *)(iVar4 + 8);
    iVar8 = *(int *)(iVar4 + 0xc);
    iVar4 = *(int *)(iVar4 + 0x10);
    *(int *)(param_1 + 0x10) = iVar10;
    *(int *)(param_1 + 0x14) = iVar2;
    *(int *)(param_1 + 0x18) = iVar8;
    *(int *)(param_1 + 0x1c) = iVar4;
  }
  if ((((iVar8 < 0) || (iVar10 <= iVar8)) || (iVar4 < 0)) || (iVar2 <= iVar4)) {
    FUN_00351d30(local_dc,
                 "0 <= anchor.x && anchor.x < ksize.width && 0 <= anchor.y && anchor.y < ksize.height"
                );
    FUN_00351d30(local_c4,&DAT_00410b80);
    FUN_00351d30(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff29,local_dc,local_c4,local_ac,0xb6);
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
    iVar10 = *(int *)(param_1 + 0x10);
  }
  iVar10 = iVar10 + -1;
  if ((*(uint *)(param_1 + 4) & 7) < 4) {
    uVar7 = 1;
  }
  else {
    uVar7 = 4;
  }
  if (iVar10 < 1) {
    iVar10 = 1;
  }
  iVar4 = __aeabi_uidiv(iVar11,uVar7);
  uVar3 = iVar10 * iVar4;
  *(int *)(param_1 + 0x58) = iVar4;
  uVar9 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2;
  if (uVar9 < uVar3) {
    FUN_000520a4(param_1 + 0x4c,uVar3 - uVar9);
  }
  else if (uVar3 < uVar9) {
    *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x4c) + uVar3 * 4;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
  if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x48) == 0)) {
    uVar9 = iVar10 * iVar11;
    iVar11 = *(int *)(param_1 + 0x74);
    uVar3 = *(int *)(param_1 + 0x78) - iVar11;
    if (uVar3 < uVar9) {
      FUN_0002fdbc(param_1 + 0x74,uVar9 - uVar3);
      iVar11 = *(int *)(param_1 + 0x74);
    }
    else if (uVar9 < uVar3) {
      *(uint *)(param_1 + 0x78) = uVar9 + iVar11;
    }
    uVar9 = (*(uint *)(param_1 + 4) & 0xfff) >> 3;
    uVar3 = uVar9;
    if (2 < uVar9) {
      uVar3 = 3;
    }
    FUN_00284da0(param_10,iVar11,(*(uint *)(param_1 + 4) & 7) + uVar3 * 8,uVar9 * iVar10 + iVar10);
  }
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  return;
}

