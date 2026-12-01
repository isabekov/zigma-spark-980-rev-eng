// rea decompile_all
// name: FUN_002d5970
// address: 0x2d5970
// body: available
// range: 0x2d5970-0x2d5a8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002d5970(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [112];
  
  if (param_1 != (uint *)0x0) {
    uVar2 = *param_1 & 0xffff0000;
    if (uVar2 == 0x42420000) {
      if ((0 < (int)param_1[6]) && (0 < (int)param_1[5])) {
        if (param_2 == (uint *)0x0) {
          return 2;
        }
        *param_2 = param_1[5];
        param_2[1] = param_1[6];
        return 2;
      }
    }
    else {
      if ((*param_1 == 0x70) && (param_1[0x11] != 0)) {
        if (param_2 == (uint *)0x0) {
          return 2;
        }
        *param_2 = param_1[0xb];
        param_2[1] = param_1[10];
        return 2;
      }
      if (uVar2 == 0x42430000) {
        uVar2 = param_1[1];
        if (param_2 == (uint *)0x0) {
          return uVar2;
        }
        if ((int)uVar2 < 1) {
          return uVar2;
        }
        puVar3 = param_2 + -1;
        do {
          puVar1 = param_1 + 5;
          param_1 = param_1 + 2;
          puVar3 = puVar3 + 1;
          *puVar3 = *puVar1;
        } while (puVar3 != param_2 + uVar2 + 0x3fffffff);
        return uVar2;
      }
      if (uVar2 == 0x42440000) {
        uVar2 = param_1[1];
        if (param_2 == (uint *)0x0) {
          return uVar2;
        }
        memcpy(param_2,param_1 + 9,uVar2 << 2);
        return uVar2;
      }
    }
  }
  FUN_002d31f4(local_cc,"unrecognized or unsupported array type");
  FUN_002d31f4(local_b4,"cvGetDims");
  FUN_002d31f4(local_9c,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
              );
  FUN_002bfcc8(auStack_84,0xfffffffb,local_cc,local_b4,local_9c,0x474);
  FUN_002c01e0(auStack_84);
  FUN_002bfaa0(auStack_84);
  if (local_9c[0] != auStack_94) {
    operator_delete(local_9c[0]);
  }
  if (local_b4[0] != auStack_ac) {
    operator_delete(local_b4[0]);
  }
  if (local_cc[0] != auStack_c4) {
    operator_delete(local_cc[0]);
  }
  return 0xffffffff;
}

