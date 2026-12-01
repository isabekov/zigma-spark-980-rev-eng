// rea decompile_all
// name: FUN_002da9b8
// address: 0x2da9b8
// body: available
// range: 0x2da9b8-0x2dab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002da9b8(uint param_1,size_t param_2,uint param_3,uint param_4)

{
  uint *__s;
  undefined4 uVar1;
  uint uVar2;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_4 == 0) {
    FUN_002d9d18(local_dc,"");
    FUN_002d9d18(local_c4,"cvCreateSeq");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x173);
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
  if (param_3 == 0 || param_2 < 0x38) {
    FUN_002d9d18(local_dc,"");
    FUN_002d9d18(local_c4,"cvCreateSeq");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff37,local_dc,local_c4,local_ac,0x175);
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
  __s = (uint *)FUN_002da53c(param_4,param_2);
  memset(__s,0,param_2);
  uVar2 = param_1 & 0xfff;
  __s[1] = param_2;
  *__s = param_1 & 0xffff | 0x42990000;
  if ((uVar2 != 0 && uVar2 != 7) &&
     (((int)uVar2 >> 3) + 1 << (0xba50U >> ((param_1 & 7) << 1) & 3) != param_3)) {
    FUN_002d9d18(local_dc,
                 "Specified element size doesn\'t match to the size of the specified element type (try to use 0 for element type)"
                );
    FUN_002d9d18(local_c4,"cvCreateSeq");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff37,local_dc,local_c4,local_ac,0x185);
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
  __s[7] = param_3;
  __s[0xb] = param_4;
  uVar1 = __aeabi_uidiv(0x400,param_3);
  FUN_002da784(__s,uVar1);
  return __s;
}

