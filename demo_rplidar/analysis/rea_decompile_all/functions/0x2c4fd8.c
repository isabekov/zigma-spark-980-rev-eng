// rea decompile_all
// name: FUN_002c4fd8
// address: 0x2c4fd8
// body: available
// range: 0x2c4fd8-0x2c513f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4fd8(uint *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 uint param_5,int param_6,uint param_7)

{
  undefined1 *local_e0 [2];
  undefined1 auStack_d8 [16];
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [116];
  
  if ((param_6 == 0x10) && ((*param_1 & 7) != 0)) {
    param_6 = 8;
  }
  if (0xff < param_5) {
    FUN_002c08e4(local_e0,"0 <= thickness && thickness <= 255");
    FUN_002c08e4(&local_c8,&DAT_003f5880);
    FUN_002c08e4(&local_b0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                );
    FUN_002bfcc8(auStack_98,0xffffff29,local_e0,&local_c8,&local_b0,0x67f);
    FUN_002c01e0(auStack_98);
    FUN_002bfaa0(auStack_98);
    if (local_b0 != auStack_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != auStack_c0) {
      operator_delete(local_c8);
    }
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
  }
  if (0x10 < param_7) {
    FUN_002c08e4(local_e0,"0 <= shift && shift <= XY_SHIFT");
    FUN_002c08e4(&local_c8,&DAT_003f5880);
    FUN_002c08e4(&local_b0,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                );
    FUN_002bfcc8(auStack_98,0xffffff29,local_e0,&local_c8,&local_b0,0x680);
    FUN_002c01e0(auStack_98);
    FUN_002bfaa0(auStack_98);
    if (local_b0 != auStack_a8) {
      operator_delete(local_b0);
    }
    if (local_c8 != auStack_c0) {
      operator_delete(local_c8);
    }
    if (local_e0[0] != auStack_d8) {
      operator_delete(local_e0[0]);
    }
  }
  FUN_00284da0(param_4,auStack_98,*param_1 & 0xfff,0);
  local_c8 = (undefined1 *)*param_2;
  local_c4 = param_2[1];
  local_ac = param_3[1];
  local_b0 = (undefined1 *)*param_3;
  FUN_002c4d60(param_1,&local_c8,&local_b0,auStack_98,param_5,param_6,3,param_7);
  return;
}

