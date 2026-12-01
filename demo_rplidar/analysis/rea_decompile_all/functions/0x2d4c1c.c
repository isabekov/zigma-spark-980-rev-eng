// rea decompile_all
// name: FUN_002d4c1c
// address: 0x2d4c1c
// body: available
// range: 0x2d4c1c-0x2d4fc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d4c1c(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == (uint *)0x0) {
LAB_002d4c48:
    FUN_002d31f4(local_dc,"unrecognized or unsupported array type");
    FUN_002d31f4(local_c4,"cvCreateData");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffffb,local_dc,local_c4,local_ac,0x373);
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
    return;
  }
  uVar8 = *param_1;
  if ((uVar8 & 0xffff0000) == 0x42420000) {
    if ((-1 < (int)param_1[6]) && (uVar8 = param_1[5], -1 < (int)uVar8)) {
      if (uVar8 == 0 || param_1[6] == 0) {
        return;
      }
      uVar9 = param_1[1];
      if (param_1[4] != 0) {
        FUN_002d31f4(local_dc,"Data is already allocated");
        FUN_002d31f4(local_c4,"cvCreateData");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0x327);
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
        uVar8 = param_1[5];
      }
      if (uVar9 == 0) {
        uVar9 = param_1[6] *
                (((*param_1 & 0xfff) >> 3) + 1 << (0xba50U >> ((*param_1 & 7) << 1) & 3));
      }
      uVar4 = (uint)((ulonglong)uVar9 * (ulonglong)uVar8);
      if (uVar9 * ((int)uVar8 >> 0x1f) + (int)((ulonglong)uVar9 * (ulonglong)uVar8 >> 0x20) +
          (uint)(0xffffffeb < uVar4) != 0) {
        FUN_002d31f4(local_dc,"Too big buffer is allocated");
        FUN_002d31f4(local_c4,"cvCreateData");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffc,local_dc,local_c4,local_ac,0x32f);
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
LAB_002d4f64:
      puVar5 = (undefined4 *)thunk_FUN_0027f95c(uVar4 + 0x14);
      param_1[2] = (uint)puVar5;
      param_1[4] = (int)puVar5 + 0x13U & 0xfffffff0;
      *puVar5 = 1;
      return;
    }
    goto LAB_002d4c48;
  }
  if (uVar8 != 0x70) {
    if ((uVar8 & 0xffff0000) == 0x42430000) {
      if (param_1[5] == 0) {
        return;
      }
      if (param_1[4] == 0) {
        uVar9 = uVar8;
      }
      else {
        FUN_002d31f4(local_dc,"Data is already allocated");
        FUN_002d31f4(local_c4,"cvCreateData");
        FUN_002d31f4(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0x35b);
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
        uVar9 = *param_1;
      }
      uVar4 = ((uVar8 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar8 & 7) << 1) & 3);
      if ((int)(uVar9 << 0x11) < 0) {
        if (param_1[6] != 0) {
          uVar4 = param_1[6];
        }
        uVar4 = param_1[5] * uVar4;
      }
      else {
        iVar6 = param_1[1] - 1;
        if (-1 < iVar6) {
          puVar7 = param_1 + param_1[1] * 2;
          do {
            puVar1 = puVar7 + 4;
            puVar2 = puVar7 + 3;
            puVar7 = puVar7 + -2;
            if (uVar4 < *puVar2 * *puVar1) {
              uVar4 = *puVar2 * *puVar1;
            }
            bVar10 = iVar6 != 0;
            iVar6 = iVar6 + -1;
          } while (bVar10);
        }
      }
      goto LAB_002d4f64;
    }
    goto LAB_002d4c48;
  }
  if (param_1[0x11] != 0) {
    FUN_002d31f4(local_dc,"Data is already allocated");
    FUN_002d31f4(local_c4,"cvCreateData");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffffe,local_dc,local_c4,local_ac,0x339);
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
  pcVar3 = DAT_004e6bec;
  if (DAT_004e6bec == (code *)0x0) {
    uVar8 = thunk_FUN_0027f95c(param_1[0x10]);
    param_1[0x1b] = uVar8;
    param_1[0x11] = uVar8;
    return;
  }
  uVar8 = param_1[4];
  uVar9 = param_1[10];
  if (uVar8 == 0x20) {
    iVar6 = 4;
  }
  else {
    if (uVar8 != 0x40) goto LAB_002d4d54;
    iVar6 = 8;
  }
  param_1[4] = 8;
  param_1[10] = uVar9 * iVar6;
LAB_002d4d54:
  (*pcVar3)(param_1,0);
  param_1[10] = uVar9;
  param_1[4] = uVar8;
  return;
}

