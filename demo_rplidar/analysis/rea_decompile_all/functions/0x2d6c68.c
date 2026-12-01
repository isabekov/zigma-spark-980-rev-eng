// rea decompile_all
// name: FUN_002d6c68
// address: 0x2d6c68
// body: available
// range: 0x2d6c68-0x2d733d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d6c68(uint *param_1,uint *param_2,int *param_3,int param_4)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *local_e4;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_2 == (uint *)0x0 || param_1 == (uint *)0x0) {
    FUN_002d31f4(local_dc,"NULL array pointer is passed");
    FUN_002d31f4(local_c4,"cvGetMat");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x94e);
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
    if (param_1 != (uint *)0x0) goto LAB_002d6c80;
  }
  else {
LAB_002d6c80:
    uVar11 = *param_1;
    if ((uVar11 & 0xffff0000) == 0x42420000) {
      if ((0 < (int)param_1[6]) && (0 < (int)param_1[5])) {
        if (param_1[4] == 0) {
          FUN_002d31f4(local_dc,"The matrix has NULL data pointer");
          FUN_002d31f4(local_c4,"cvGetMat");
          FUN_002d31f4(local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                      );
          FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x953);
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
        iVar10 = 0;
        goto LAB_002d6d48;
      }
    }
    else if (uVar11 == 0x70) {
      if (param_1[0x11] == 0) {
        FUN_002d31f4(local_dc,"The image has NULL data pointer");
        FUN_002d31f4(local_c4,"cvGetMat");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x95d);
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
      uVar11 = param_1[2];
      piVar3 = (int *)param_1[0xc];
      if ((int)param_1[4] < 0) {
        iVar10 = 0x14;
      }
      else {
        iVar10 = 0;
      }
      uVar9 = 0x43160520 >> ((int)param_1[4] >> 2 & 0x3cU) + iVar10;
      if ((int)uVar11 < 2) {
        if (piVar3 == (int *)0x0) {
          iVar8 = (uVar9 & 7) + (uVar11 - 1) * 8;
          goto LAB_002d71aa;
        }
        local_e4 = (undefined1 *)((uVar9 & 7) + (uVar11 - 1) * 8);
        iVar10 = *piVar3;
      }
      else {
        if (piVar3 == (int *)0x0) {
          iVar8 = (uVar9 & 7) + (uVar11 - 1) * 8;
          if (param_1[7] != 0) {
            FUN_002d31f4(local_dc,"Pixel order should be used with coi == 0");
            FUN_002d31f4(local_c4,"cvGetMat");
            FUN_002d31f4(local_ac,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                        );
            FUN_002bfcc8(auStack_94,0xffffff32,local_dc,local_c4,local_ac,0x98b);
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
LAB_002d71aa:
          iVar10 = 0;
          FUN_002d361c(param_2,param_1[0xb],param_1[10],iVar8,param_1[0x11],param_1[0x12]);
          param_1 = param_2;
          goto LAB_002d6d48;
        }
        if (param_1[7] == 1) {
          iVar8 = *piVar3;
          if (iVar8 == 0) {
            FUN_002d31f4(local_dc,"Images with planar data layout should be used with COI selected")
            ;
            FUN_002d31f4(local_c4,"cvGetMat");
            FUN_002d31f4(local_ac,
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                        );
            FUN_002bfcc8(auStack_94,0xffffff32,local_dc,local_c4,local_ac,0x96d);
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
            piVar3 = (int *)param_1[0xc];
            iVar8 = *piVar3;
          }
          iVar10 = 0;
          FUN_002d361c(param_2,piVar3[4],piVar3[3],uVar9 & 0xf,
                       piVar3[1] *
                       (((int)(uVar9 & 0xf) >> 3) + 1 << (0xba50U >> ((uVar9 & 7) << 1) & 3)) +
                       param_1[0x10] * (iVar8 + -1) + piVar3[2] * param_1[0x12] + param_1[0x11],
                       param_1[0x12]);
          param_1 = param_2;
          goto LAB_002d6d48;
        }
        local_e4 = (undefined1 *)((uVar9 & 7) + (uVar11 - 1) * 8);
        iVar10 = *piVar3;
        if (0x200 < (int)uVar11) {
          FUN_002d31f4(local_dc,"The image is interleaved and has over CV_CN_MAX channels");
          FUN_002d31f4(local_c4,"cvGetMat");
          FUN_002d31f4(local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                      );
          FUN_002bfcc8(auStack_94,0xfffffff1,local_dc,local_c4,local_ac,0x97d);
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
          piVar3 = (int *)param_1[0xc];
        }
      }
      FUN_002d361c(param_2,piVar3[4],piVar3[3],local_e4,
                   param_1[0x11] +
                   piVar3[1] *
                   ((((uint)local_e4 & 0xfff) >> 3) + 1 <<
                   (0xba50U >> (((uint)local_e4 & 7) << 1) & 3)) + piVar3[2] * param_1[0x12],
                   param_1[0x12]);
      param_1 = param_2;
      goto LAB_002d6d48;
    }
    if ((param_4 != 0) && ((uVar11 & 0xffff0000) == 0x42430000)) {
      uVar9 = param_1[5];
      if (param_1[4] == 0) {
        FUN_002d31f4(local_dc,"Input array has NULL data pointer");
        FUN_002d31f4(local_c4,"cvGetMat");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x99a);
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
        uVar11 = *param_1;
      }
      if ((uVar11 & 0x4000) == 0) {
        FUN_002d31f4(local_dc,"Only continuous nD arrays are supported here");
        FUN_002d31f4(local_c4,"cvGetMat");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffb,local_dc,local_c4,local_ac,0x99d);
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
        uVar11 = *param_1;
      }
      uVar7 = param_1[1];
      if ((int)uVar7 < 3) {
        if (uVar7 == 1) {
          uVar4 = 1;
        }
        else {
          uVar4 = param_1[7];
        }
      }
      else {
        uVar4 = 1;
        uVar6 = 1;
        puVar5 = param_1;
        do {
          puVar1 = puVar5 + 7;
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 2;
          uVar4 = *puVar1 * uVar4;
        } while (uVar7 != uVar6);
      }
      param_2[2] = 0;
      param_2[3] = 0;
      uVar7 = param_1[4];
      param_2[5] = uVar9;
      param_2[6] = uVar4;
      param_2[4] = uVar7;
      *param_2 = uVar11 & 0xfff | 0x42424000;
      if ((int)uVar9 < 2) {
        param_2[1] = 0;
        iVar10 = 0;
        param_1 = param_2;
      }
      else {
        uVar4 = uVar4 * (((uVar11 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar11 & 7) << 1) & 3));
        lVar2 = (longlong)(int)uVar9 * (longlong)(int)uVar4;
        param_2[1] = uVar4;
        if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((uint)lVar2 < 0x80000000)) {
          iVar10 = 0;
          param_1 = param_2;
        }
        else {
          iVar10 = 0;
          *param_2 = uVar11 & 0xfff | 0x42420000;
          param_1 = param_2;
        }
      }
      goto LAB_002d6d48;
    }
  }
  local_e4 = auStack_d4;
  FUN_002d31f4(local_dc,"Unrecognized or unsupported array type");
  FUN_002d31f4(local_c4,"cvGetMat");
  FUN_002d31f4(local_ac,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
              );
  FUN_002bfcc8(auStack_94,0xffffff32,local_dc,local_c4,local_ac,0x9b2);
  FUN_002c01e0(auStack_94);
  FUN_002bfaa0(auStack_94);
  if (local_ac[0] != auStack_a4) {
    operator_delete(local_ac[0]);
  }
  if (local_c4[0] != auStack_bc) {
    operator_delete(local_c4[0]);
  }
  if (local_dc[0] != local_e4) {
    operator_delete(local_dc[0]);
  }
  iVar10 = 0;
  param_1 = (uint *)0x0;
LAB_002d6d48:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar10;
  }
  return param_1;
}

