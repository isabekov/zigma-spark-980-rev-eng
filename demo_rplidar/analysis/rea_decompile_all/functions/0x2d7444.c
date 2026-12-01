// rea decompile_all
// name: FUN_002d7444
// address: 0x2d7444
// body: available
// range: 0x2d7444-0x2d76e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d7444(uint *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined1 *local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 *local_a8 [2];
  undefined1 auStack_a0 [20];
  undefined1 auStack_8c [108];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_1 == (uint *)0x0 || param_2 == (uint *)0x0) {
    FUN_002d31f4(local_d8,"NULL array pointer is passed");
    FUN_002d31f4(local_c0,"cvGetMatND");
    FUN_002d31f4(local_a8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d8,local_c0,local_a8,0x148);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a8[0] != auStack_a0) {
      operator_delete(local_a8[0]);
    }
    if (local_c0[0] != auStack_b8) {
      operator_delete(local_c0[0]);
    }
    if (local_d8[0] != auStack_d0) {
      operator_delete(local_d8[0]);
    }
    if (param_1 != (uint *)0x0) goto LAB_002d745e;
LAB_002d75c6:
    param_1 = (uint *)0x0;
  }
  else {
LAB_002d745e:
    uVar1 = *param_1 & 0xffff0000;
    if (uVar1 == 0x42430000) {
      if (param_1[4] == 0) {
        FUN_002d31f4(local_d8,"The matrix has NULL data pointer");
        FUN_002d31f4(local_c0,"cvGetMatND");
        FUN_002d31f4(local_a8,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                    );
        FUN_002bfcc8(auStack_8c,0xffffffe5,local_d8,local_c0,local_a8,0x14d);
        FUN_002c01e0(auStack_8c);
        FUN_002bfaa0(auStack_8c);
        if (local_a8[0] != auStack_a0) {
          operator_delete(local_a8[0]);
        }
        if (local_c0[0] != auStack_b8) {
          operator_delete(local_c0[0]);
        }
        if (local_d8[0] != auStack_d0) {
          operator_delete(local_d8[0]);
        }
      }
      return param_1;
    }
    if (*param_1 == 0x70) {
      param_1 = (uint *)FUN_002d6c68(param_1,local_a8,param_3,0);
      if (param_1 == (uint *)0x0) goto LAB_002d75c6;
      uVar1 = *param_1 & 0xffff0000;
    }
    if (((uVar1 == 0x42420000) && (0 < (int)param_1[6])) && (0 < (int)param_1[5]))
    goto LAB_002d74f8;
  }
  FUN_002d31f4(local_f0,"Unrecognized or unsupported array type");
  FUN_002d31f4(local_d8,"cvGetMatND");
  FUN_002d31f4(local_c0,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
              );
  FUN_002bfcc8(auStack_8c,0xfffffffb,local_f0,local_d8,local_c0,0x159);
  FUN_002c01e0(auStack_8c);
  FUN_002bfaa0(auStack_8c);
  if (local_c0[0] != auStack_b8) {
    operator_delete(local_c0[0]);
  }
  if (local_d8[0] != auStack_d0) {
    operator_delete(local_d8[0]);
  }
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
LAB_002d74f8:
  uVar1 = param_1[4];
  if (uVar1 == 0) {
    FUN_002d31f4(local_f0,"Input array has NULL data pointer");
    FUN_002d31f4(local_d8,"cvGetMatND");
    FUN_002d31f4(local_c0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_f0,local_d8,local_c0,0x15c);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_c0[0] != auStack_b8) {
      operator_delete(local_c0[0]);
    }
    if (local_d8[0] != auStack_d0) {
      operator_delete(local_d8[0]);
    }
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    uVar1 = param_1[4];
  }
  param_2[4] = uVar1;
  uVar2 = *param_1;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar1 = param_1[1];
  *param_2 = uVar2;
  param_2[1] = 2;
  uVar3 = param_1[5];
  param_2[6] = uVar1;
  param_2[5] = uVar3;
  uVar1 = param_1[6];
  param_2[8] = ((uVar2 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar2 & 7) << 1) & 3);
  param_2[7] = uVar1;
  return param_2;
}

