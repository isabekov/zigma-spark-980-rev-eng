// rea decompile_all
// name: FUN_002d3458
// address: 0x2d3458
// body: available
// range: 0x2d3458-0x2d35c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d3458(uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  uVar3 = param_3 & 0xfff;
  if ((int)param_2 < 1 || (int)param_1 < 0) {
    FUN_002d31f4(local_dc,"Non-positive width or height");
    FUN_002d31f4(local_c4,"cvCreateMatHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff37,local_dc,local_c4,local_ac,0x71);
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
  uVar2 = param_2 * (((int)uVar3 >> 3) + 1 << (0xba50U >> ((param_3 & 7) << 1) & 3));
  if ((int)uVar2 < 1) {
    FUN_002d31f4(local_dc,"Invalid matrix type");
    FUN_002d31f4(local_c4,"cvCreateMatHeader");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff2e,local_dc,local_c4,local_ac,0x75);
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
  puVar1 = (uint *)thunk_FUN_0027f95c(0x1c);
  puVar1[1] = uVar2;
  puVar1[5] = param_1;
  puVar1[6] = param_2;
  *puVar1 = uVar3 | 0x42424000;
  puVar1[3] = 1;
  puVar1[4] = 0;
  puVar1[2] = 0;
  if ((int)(uint)((uint)((longlong)(int)param_1 * (longlong)(int)uVar2) < 0x80000000) <=
      (int)((ulonglong)((longlong)(int)param_1 * (longlong)(int)uVar2) >> 0x20)) {
    *puVar1 = uVar3 | 0x42420000;
  }
  return;
}

