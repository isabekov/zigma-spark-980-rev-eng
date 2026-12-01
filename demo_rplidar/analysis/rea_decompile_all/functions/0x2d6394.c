// rea decompile_all
// name: FUN_002d6394
// address: 0x2d6394
// body: available
// range: 0x2d6394-0x2d6859 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d6394(uint *param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  uint local_94;
  uint local_90;
  
  if (param_1 == (uint *)0x0) {
LAB_002d6568:
    FUN_002d31f4(local_dc,"unrecognized or unsupported array type");
    FUN_002d31f4(local_c4,"cvPtr2D");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(&local_94,0xfffffffb,local_dc,local_c4,local_ac,0x726);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    return 0;
  }
  uVar2 = *param_1;
  uVar3 = uVar2 & 0xffff0000;
  if (uVar3 == 0x42420000) {
    if (((0 < (int)param_1[6]) && (0 < (int)param_1[5])) && (param_1[4] != 0)) {
      if ((param_1[5] <= param_2) || (param_1[6] <= param_3)) {
        FUN_002d31f4(local_dc,"index is out of range");
        FUN_002d31f4(local_c4,"cvPtr2D");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffff2d,local_dc,local_c4,local_ac,0x6da);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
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
      if (param_4 != (uint *)0x0) {
        *param_4 = uVar2 & 0xfff;
      }
      return param_1[4] +
             param_3 * (((int)(uVar2 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar2 & 7) << 1) & 3)) +
             param_1[1] * param_2;
    }
    goto LAB_002d6568;
  }
  if ((uVar2 != 0x70) || (local_f4 = param_1[0x11], local_f4 == 0)) {
    if (uVar3 == 0x42430000) {
      uVar2 = param_1[4];
      if (uVar2 != 0) {
        if (((param_1[1] != 2) || (param_1[5] <= param_2)) || (param_1[7] <= param_3)) {
          FUN_002d31f4(local_dc,"index is out of range");
          FUN_002d31f4(local_c4,"cvPtr2D");
          FUN_002d31f4(local_ac,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                      );
          FUN_002bfcc8(&local_94,0xffffff2d,local_dc,local_c4,local_ac,0x719);
          FUN_002c01e0(&local_94);
          FUN_002bfaa0(&local_94);
          if (local_ac[0] != auStack_a4) {
            operator_delete(local_ac[0]);
          }
          if (local_c4[0] != auStack_bc) {
            operator_delete(local_c4[0]);
          }
          if (local_dc[0] != auStack_d4) {
            operator_delete(local_dc[0]);
          }
          uVar2 = param_1[4];
        }
        iVar1 = param_1[6] * param_2 + param_1[8] * param_3 + uVar2;
        if (param_4 == (uint *)0x0) {
          return iVar1;
        }
        *param_4 = *param_1 & 0xfff;
        return iVar1;
      }
    }
    else if (uVar3 == 0x42440000) {
      local_94 = param_2;
      local_90 = param_3;
      iVar1 = FUN_002d5fcc(param_1,&local_94,param_4,1,0);
      return iVar1;
    }
    goto LAB_002d6568;
  }
  local_f8 = (param_1[4] & 0xff) >> 3;
  if (param_1[7] == 0) {
    uVar2 = param_1[0xc];
    local_f8 = param_1[2] * local_f8;
    if (uVar2 != 0) {
      local_f0 = *(uint *)(uVar2 + 0xc);
      uVar3 = *(uint *)(uVar2 + 0x10);
      local_f4 = local_f4 + *(int *)(uVar2 + 8) * param_1[0x12] + *(int *)(uVar2 + 4) * local_f8;
      goto LAB_002d643e;
    }
  }
  else {
    piVar4 = (int *)param_1[0xc];
    if (piVar4 != (int *)0x0) {
      uVar2 = param_1[0x12];
      iVar6 = piVar4[1];
      iVar1 = piVar4[2];
      iVar5 = *piVar4;
      local_f0 = piVar4[3];
      uVar3 = piVar4[4];
      if (iVar5 == 0) {
        FUN_002d31f4(local_dc,"COI must be non-null in case of planar images");
        FUN_002d31f4(local_c4,"cvPtr2D");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(&local_94,0xffffffe8,local_dc,local_c4,local_ac,0x6f9);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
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
      local_f4 = local_f4 + param_1[0x10] * (iVar5 + -1) + uVar2 * iVar1 + iVar6 * local_f8;
      goto LAB_002d643e;
    }
  }
  local_f0 = param_1[10];
  uVar3 = param_1[0xb];
LAB_002d643e:
  if (local_f0 <= param_3 || uVar3 <= param_2) {
    FUN_002d31f4(local_dc,"index is out of range");
    FUN_002d31f4(local_c4,"cvPtr2D");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff2d,local_dc,local_c4,local_ac,0x705);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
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
  iVar1 = local_f4 + param_1[0x12] * param_2 + local_f8 * param_3;
  if (param_4 == (uint *)0x0) {
    return iVar1;
  }
  uVar3 = param_1[4];
  uVar2 = param_1[2] - 1;
  if ((int)uVar3 < 0) {
    iVar6 = 0x14;
  }
  else {
    iVar6 = 0;
  }
  if (3 < uVar2) {
    FUN_002d31f4(local_dc,"");
    FUN_002d31f4(local_c4,"cvPtr2D");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(&local_94,0xffffff2e,local_dc,local_c4,local_ac,0x70d);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    uVar2 = param_1[2] - 1;
  }
  *param_4 = (0x43160520 >> ((int)uVar3 >> 2 & 0x3cU) + iVar6 & 7U) + uVar2 * 8;
  return iVar1;
}

