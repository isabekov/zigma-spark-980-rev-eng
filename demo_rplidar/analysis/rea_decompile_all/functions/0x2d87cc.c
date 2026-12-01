// rea decompile_all
// name: FUN_002d87cc
// address: 0x2d87cc
// body: available
// range: 0x2d87cc-0x2d8c85 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d87cc(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int extraout_r1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_e0;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_2 == (uint *)0x0) {
    FUN_002d31f4(local_dc,"");
    FUN_002d31f4(local_c4,"cvReshape");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0xa94);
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
  if ((((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42420000)) ||
      ((int)param_1[6] < 1)) || (((int)param_1[5] < 1 || (param_1[4] == 0)))) {
    local_e0 = 0;
    param_1 = (uint *)FUN_002d6c68(param_1,param_2,&local_e0,1);
    if (local_e0 != 0) {
      FUN_002d31f4(local_dc,"COI is not supported");
      FUN_002d31f4(local_c4,"cvReshape");
      FUN_002d31f4(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffffe8,local_dc,local_c4,local_ac,0xa9b);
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
  if (param_3 == 0) {
    param_3 = ((*param_1 & 0xfff) >> 3) + 1;
  }
  else if (3 < param_3 - 1U) {
    FUN_002d31f4(local_dc,"");
    FUN_002d31f4(local_c4,"cvReshape");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffff1,local_dc,local_c4,local_ac,0xaa1);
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
  if (param_2 != param_1) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    uVar5 = param_2[3];
    *param_2 = *param_1;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    param_2[4] = param_1[4];
    param_2[5] = uVar1;
    param_2[6] = uVar2;
    param_2[3] = uVar5;
    param_2[2] = 0;
  }
  uVar2 = *param_1;
  uVar1 = param_1[5];
  iVar4 = ((uVar2 & 0xfff) >> 3) * param_1[6] + param_1[6];
  if ((iVar4 < param_3) || (__aeabi_idivmod(iVar4,param_3), extraout_r1 != 0)) {
    if (param_4 == 0) {
      param_4 = __aeabi_idiv(uVar1 * iVar4,param_3);
      goto joined_r0x002d8940;
    }
LAB_002d8942:
    if (param_4 != uVar1) {
      uVar1 = uVar1 * iVar4;
      if ((uVar2 & 0x4000) == 0) {
        FUN_002d31f4(local_dc,
                     "The matrix is not continuous, thus its number of rows can not be changed");
        FUN_002d31f4(local_c4,"cvReshape");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffff3,local_dc,local_c4,local_ac,0xaba);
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
      if (uVar1 < param_4) {
        FUN_002d31f4(local_dc,"Bad new number of rows");
        FUN_002d31f4(local_c4,"cvReshape");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xffffff2d,local_dc,local_c4,local_ac,0xabd);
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
      iVar4 = __aeabi_idiv(uVar1,param_4);
      if (uVar1 != param_4 * iVar4) {
        FUN_002d31f4(local_dc,
                     "The total number of matrix elements is not divisible by the new number of rows"
                    );
        FUN_002d31f4(local_c4,"cvReshape");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffb,local_dc,local_c4,local_ac,0xac3);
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
      param_2[5] = param_4;
      uVar2 = *param_1;
      param_2[1] = iVar4 * (0x48442211U >> ((uVar2 & 7) << 2) & 0xf);
      goto LAB_002d8874;
    }
  }
  else {
joined_r0x002d8940:
    if (param_4 != 0) goto LAB_002d8942;
  }
  param_2[5] = uVar1;
  param_2[1] = param_1[1];
LAB_002d8874:
  uVar1 = __aeabi_idiv(iVar4,param_3);
  if (iVar4 != param_3 * uVar1) {
    FUN_002d31f4(local_dc,"The total width is not divisible by the new number of channels");
    FUN_002d31f4(local_c4,"cvReshape");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffff1,local_dc,local_c4,local_ac,0xacd);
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
    uVar2 = *param_1;
  }
  param_2[6] = uVar1;
  *param_2 = (uVar2 & 7) + (param_3 + -1) * 8 | uVar2 & 0xfffff000;
  return param_2;
}

