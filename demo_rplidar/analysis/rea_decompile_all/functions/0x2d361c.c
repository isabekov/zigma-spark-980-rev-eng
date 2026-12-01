// rea decompile_all
// name: FUN_002d361c
// address: 0x2d361c
// body: available
// range: 0x2d361c-0x2d3825 inclusive
// range: 0x2d386a-0x2d3877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d361c(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == (uint *)0x0) {
    FUN_002d31f4(local_dc,"");
    FUN_002d31f4(local_c4,"cvInitMatHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x8c);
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
  if ((int)param_3 < 1 || (int)param_2 < 0) {
    FUN_002d31f4(local_dc,"Non-positive cols or rows");
    FUN_002d31f4(local_c4,"cvInitMatHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff37,local_dc,local_c4,local_ac,0x92);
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
  uVar3 = param_4 & 0xfff;
  param_1[6] = param_3;
  param_1[4] = param_5;
  param_1[5] = param_2;
  param_3 = param_3 * (((int)uVar3 >> 3) + 1 << (0xba50U >> ((param_4 & 7) << 1) & 3));
  uVar1 = uVar3 | 0x42420000;
  param_1[2] = 0;
  *param_1 = uVar1;
  param_1[3] = 0;
  if (param_6 == 0x7fffffff || param_6 == 0) {
    param_1[1] = param_3;
    uVar2 = 0x4000;
  }
  else {
    if ((int)param_6 < (int)param_3) {
      FUN_002d31f4(local_dc,"");
      FUN_002d31f4(local_c4,"cvInitMatHeader");
      FUN_002d31f4(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xfffffff3,local_dc,local_c4,local_ac,0xa2);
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
      param_2 = param_1[5];
    }
    if (param_3 == param_6) {
      uVar2 = 0x4000;
    }
    else {
      uVar2 = 0;
    }
    param_1[1] = param_6;
    param_3 = param_6;
    if (param_2 == 1) {
      uVar3 = uVar3 | 0x42424000;
      goto LAB_002d36b2;
    }
  }
  uVar3 = uVar2 | uVar1;
  if ((int)(uint)((uint)((longlong)(int)param_2 * (longlong)(int)param_3) < 0x80000000) <=
      (int)((ulonglong)((longlong)(int)param_2 * (longlong)(int)param_3) >> 0x20)) {
    uVar3 = uVar1;
  }
LAB_002d36b2:
  *param_1 = uVar3;
  return param_1;
}

