// rea decompile_all
// name: FUN_0028b124
// address: 0x28b124
// body: available
// range: 0x28b124-0x28b585 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0028b124(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *local_3ac [2];
  undefined1 auStack_3a4 [16];
  undefined1 *local_394 [2];
  undefined1 auStack_38c [16];
  undefined1 *local_37c [2];
  undefined1 auStack_374 [16];
  undefined1 *local_364 [2];
  undefined1 auStack_35c [16];
  undefined1 *local_34c [2];
  undefined1 auStack_344 [16];
  undefined1 *local_334 [2];
  undefined1 auStack_32c [16];
  undefined1 *local_31c [2];
  undefined1 auStack_314 [16];
  undefined1 *local_304 [2];
  undefined1 auStack_2fc [16];
  undefined1 *local_2ec [2];
  undefined1 auStack_2e4 [16];
  undefined1 *local_2d4 [2];
  undefined1 auStack_2cc [16];
  undefined1 *local_2bc [2];
  undefined1 auStack_2b4 [16];
  undefined1 *local_2a4 [2];
  undefined1 auStack_29c [16];
  undefined1 *local_28c [2];
  undefined1 auStack_284 [16];
  undefined1 *local_274 [2];
  undefined1 auStack_26c [16];
  undefined1 *local_25c [2];
  undefined1 auStack_254 [16];
  undefined1 auStack_244 [108];
  undefined1 auStack_1d8 [108];
  undefined1 auStack_16c [108];
  undefined1 auStack_100 [108];
  undefined1 auStack_94 [112];
  
  uVar9 = *param_2;
  piVar2 = (int *)param_2[5];
  uVar4 = param_2[1];
  param_1[2] = param_2[2];
  uVar7 = param_2[3];
  uVar5 = param_2[8];
  *param_1 = uVar9;
  param_1[3] = uVar7;
  iVar10 = ((uVar9 & 0xfff) >> 3) + 1;
  uVar7 = param_2[4];
  param_1[1] = uVar4;
  param_1[4] = uVar7;
  uVar7 = param_2[6];
  param_1[8] = uVar5;
  uVar4 = param_2[7];
  param_1[6] = uVar7;
  param_1[5] = (uint)piVar2;
  param_1[7] = uVar4;
  uVar4 = param_2[9];
  param_1[10] = (uint)(param_1 + 2);
  param_1[0xb] = (uint)(param_1 + 0xc);
  param_1[9] = uVar4;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  if ((int)param_2[1] < 3) {
    puVar6 = (undefined4 *)param_2[0xb];
    puVar8 = (undefined4 *)param_1[0xb];
    *puVar8 = *puVar6;
    puVar8[1] = puVar6[1];
  }
  else {
    param_1[1] = 0;
    FUN_00288510(param_1,param_2);
  }
  if (2 < (int)param_2[1]) {
    if (param_3 != 0 && param_4 == 0) {
      iVar11 = param_2[1] - 1;
      __aeabi_idivmod(*(int *)(param_2[10] + iVar11 * 4) * iVar10,param_3);
      if (extraout_r1_00 == 0) {
        uVar4 = *param_1;
        uVar7 = param_1[10];
        uVar5 = uVar4 & 0xfffff007 | (param_3 + -1) * 8;
        *param_1 = uVar5;
        *(uint *)(param_1[0xb] + iVar11 * 4) =
             ((uVar5 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar4 & 7) << 1) & 3);
        uVar4 = param_2[1];
        uVar3 = __aeabi_idiv(*(int *)(uVar7 + (uVar4 - 1) * 4) * iVar10,param_3);
        *(undefined4 *)(uVar7 + (uVar4 - 1) * 4) = uVar3;
        return param_1;
      }
    }
    FUN_00282598(local_3ac,"dims <= 2");
    FUN_00282598(local_394,"reshape");
    FUN_00282598(local_37c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_244,0xffffff29,local_3ac,local_394,local_37c,0x313);
    FUN_002c01e0(auStack_244);
    FUN_002bfaa0(auStack_244);
    if (local_37c[0] != auStack_374) {
      operator_delete(local_37c[0]);
    }
    if (local_394[0] != auStack_38c) {
      operator_delete(local_394[0]);
    }
    if (local_3ac[0] != auStack_3a4) {
      operator_delete(local_3ac[0]);
    }
  }
  if (param_3 == 0) {
    param_3 = iVar10;
  }
  iVar10 = param_2[3] * iVar10;
  if ((iVar10 < param_3) || (__aeabi_idivmod(iVar10,param_3), extraout_r1 != 0)) {
    if (param_4 == 0) {
      param_4 = __aeabi_idiv(param_2[2] * iVar10,param_3);
      goto LAB_0028b262;
    }
  }
  else {
LAB_0028b262:
    if (param_4 == 0) goto LAB_0028b268;
  }
  if (param_2[2] != param_4) {
    uVar4 = param_2[2] * iVar10;
    if (-1 < (int)(*param_2 << 0x11)) {
      FUN_00282598(local_364,
                   "The matrix is not continuous, thus its number of rows can not be changed");
      FUN_00282598(local_34c,"reshape");
      FUN_00282598(local_334,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(auStack_1d8,0xfffffff3,local_364,local_34c,local_334,0x322);
      FUN_002c01e0(auStack_1d8);
      FUN_002bfaa0(auStack_1d8);
      if (local_334[0] != auStack_32c) {
        operator_delete(local_334[0]);
      }
      if (local_34c[0] != auStack_344) {
        operator_delete(local_34c[0]);
      }
      if (local_364[0] != auStack_35c) {
        operator_delete(local_364[0]);
      }
    }
    if (uVar4 < param_4) {
      FUN_00282598(local_31c,"Bad new number of rows");
      FUN_00282598(local_304,"reshape");
      FUN_00282598(local_2ec,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(auStack_16c,0xffffff2d,local_31c,local_304,local_2ec,0x325);
      FUN_002c01e0(auStack_16c);
      FUN_002bfaa0(auStack_16c);
      if (local_2ec[0] != auStack_2e4) {
        operator_delete(local_2ec[0]);
      }
      if (local_304[0] != auStack_2fc) {
        operator_delete(local_304[0]);
      }
      if (local_31c[0] != auStack_314) {
        operator_delete(local_31c[0]);
      }
    }
    iVar10 = __aeabi_idiv(uVar4,param_4);
    if (uVar4 != param_4 * iVar10) {
      FUN_00282598(local_2d4,
                   "The total number of matrix elements is not divisible by the new number of rows")
      ;
      FUN_00282598(local_2bc,"reshape");
      FUN_00282598(local_2a4,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                  );
      FUN_002bfcc8(auStack_100,0xfffffffb,local_2d4,local_2bc,local_2a4,0x32b);
      FUN_002c01e0(auStack_100);
      FUN_002bfaa0(auStack_100);
      if (local_2a4[0] != auStack_29c) {
        operator_delete(local_2a4[0]);
      }
      if (local_2bc[0] != auStack_2b4) {
        operator_delete(local_2bc[0]);
      }
      if (local_2d4[0] != auStack_2cc) {
        operator_delete(local_2d4[0]);
      }
    }
    param_1[2] = param_4;
    *(uint *)param_1[0xb] = iVar10 * (0x48442211U >> ((*param_2 & 7) << 2) & 0xf);
  }
LAB_0028b268:
  uVar4 = __aeabi_idiv(iVar10,param_3);
  if (iVar10 != uVar4 * param_3) {
    FUN_00282598(local_28c,"The total width is not divisible by the new number of channels");
    FUN_00282598(local_274,"reshape");
    FUN_00282598(local_25c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffff1,local_28c,local_274,local_25c,0x335);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_25c[0] != auStack_254) {
      operator_delete(local_25c[0]);
    }
    if (local_274[0] != auStack_26c) {
      operator_delete(local_274[0]);
    }
    if (local_28c[0] != auStack_284) {
      operator_delete(local_28c[0]);
    }
  }
  uVar5 = *param_1;
  param_1[3] = uVar4;
  uVar4 = uVar5 & 0xfffff007 | (param_3 + -1) * 8;
  *param_1 = uVar4;
  *(uint *)(param_1[0xb] + 4) = ((uVar4 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar5 & 7) << 1) & 3);
  return param_1;
}

