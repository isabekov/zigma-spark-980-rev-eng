// rea decompile_all
// name: FUN_002d85d4
// address: 0x2d85d4
// body: available
// range: 0x2d85d4-0x2d8775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002d85d4(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [16];
  undefined1 *local_c8 [2];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [28];
  undefined1 auStack_94 [112];
  
  if ((((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42420000)) ||
      ((int)param_1[6] < 1)) || (((int)param_1[5] < 1 || (param_1[4] == 0)))) {
    param_1 = (uint *)FUN_002d6c68(param_1,auStack_b0,0);
  }
  if (param_2 == (uint *)0x0) {
    FUN_002d31f4(local_f8,"");
    FUN_002d31f4(local_e0,"cvGetCols");
    FUN_002d31f4(local_c8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_f8,local_e0,local_c8,0x548);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_c8[0] != auStack_c0) {
      operator_delete(local_c8[0]);
    }
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
  }
  uVar4 = param_1[6];
  if (uVar4 <= param_3 || uVar4 < param_4) {
    FUN_002d31f4(local_f8,"");
    FUN_002d31f4(local_e0,"cvGetCols");
    FUN_002d31f4(local_c8,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff2d,local_f8,local_e0,local_c8,0x54d);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_c8[0] != auStack_c0) {
      operator_delete(local_c8[0]);
    }
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
  }
  uVar2 = param_1[5];
  param_4 = param_4 - param_3;
  param_2[6] = param_4;
  bVar6 = SBORROW4(uVar2,1);
  iVar1 = uVar2 - 1;
  bVar5 = uVar2 == 1;
  if (1 < (int)uVar2) {
    bVar6 = SBORROW4(uVar4,param_4);
    iVar1 = uVar4 - param_4;
    bVar5 = uVar4 == param_4;
  }
  param_2[5] = uVar2;
  uVar2 = *param_1;
  if (!bVar5 && iVar1 < 0 == bVar6) {
    uVar4 = 0xffffbfff;
  }
  if (bVar5 || iVar1 < 0 != bVar6) {
    uVar4 = 0xffffffff;
  }
  param_2[1] = param_1[1];
  uVar3 = param_1[4];
  *param_2 = uVar4 & uVar2;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = param_3 * (((uVar2 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar2 & 7) << 1) & 3)) + uVar3
  ;
  return param_2;
}

