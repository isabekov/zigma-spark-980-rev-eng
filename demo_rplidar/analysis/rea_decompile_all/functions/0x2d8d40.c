// rea decompile_all
// name: FUN_002d8d40
// address: 0x2d8d40
// body: available
// range: 0x2d8d40-0x2d908f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002d8d40(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
            int param_7)

{
  char *__src;
  uint uVar1;
  undefined4 *puVar2;
  char *__src_00;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_002d31f4(local_dc,"null pointer to header");
    FUN_002d31f4(local_c4,"cvInitImageHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xfffffff7,local_dc,local_c4,local_ac,0xb5c);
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
  memset(param_1,0,0x70);
  *param_1 = 0x70;
  uVar1 = param_5 - 1;
  if (uVar1 < 4) {
    __src = *(char **)(&DAT_00463684 + uVar1 * 8);
    __src_00 = *(char **)(&DAT_00463688 + uVar1 * 8);
  }
  else {
    __src_00 = "";
    __src = "";
  }
  strncpy((char *)(param_1 + 5),__src,4);
  strncpy((char *)(param_1 + 6),__src_00,4);
  if ((int)(param_2 | param_3) < 0) {
    FUN_002d31f4(local_dc,"Bad input roi");
    FUN_002d31f4(local_c4,"cvInitImageHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe7,local_dc,local_c4,local_ac,0xb66);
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
  if (((((param_4 != 1) && (((param_4 & 0x7fffffff) - 8 & 0xfffffff7) != 0)) &&
       ((param_4 & 0x7fffffff) != 0x20)) && (param_4 != 0x40)) || (param_5 < 0)) {
    FUN_002d31f4(local_dc,"Unsupported format");
    FUN_002d31f4(local_c4,"cvInitImageHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffef,local_dc,local_c4,local_ac,0xb6d);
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
  if (1 < param_6) {
    FUN_002d31f4(local_dc,"Bad input origin");
    FUN_002d31f4(local_c4,"cvInitImageHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffec,local_dc,local_c4,local_ac,0xb6f);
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
  if ((param_7 - 4U & 0xfffffffb) != 0) {
    FUN_002d31f4(local_dc,"Bad input align");
    FUN_002d31f4(local_c4,"cvInitImageHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffeb,local_dc,local_c4,local_ac,0xb72);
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
  puVar2 = (undefined4 *)param_1[0xc];
  param_1[10] = param_2;
  param_1[0xb] = param_3;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[3] = param_2;
    puVar2[4] = param_3;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
  }
  param_1[4] = param_4;
  if (param_5 < 1) {
    param_5 = 1;
  }
  param_1[2] = param_5;
  param_1[9] = param_7;
  param_1[8] = param_6;
  uVar1 = param_7 + -1 + ((param_4 & 0x7fffffff) * param_2 * param_5 + 7 >> 3) & -param_7;
  param_1[0x12] = uVar1;
  param_1[0x10] = param_3 * uVar1;
  return param_1;
}

