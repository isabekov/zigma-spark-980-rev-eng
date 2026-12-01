// rea decompile_all
// name: FUN_00288400
// address: 0x288400
// body: available
// range: 0x288400-0x2884cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288400(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (0x20 < param_2) {
    FUN_00282598(local_a4,"0 <= _dims && _dims <= CV_MAX_DIM");
    FUN_00282598(local_bc,"setSize");
    FUN_00282598(local_d4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matrix.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffff29,local_a4,local_bc,local_d4,0x59);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
  }
  if (param_2 != *(uint *)(param_1 + 4)) {
    if (*(int *)(param_1 + 0x2c) != param_1 + 0x30) {
      FUN_0027f94c();
      *(int *)(param_1 + 0x2c) = param_1 + 0x30;
      *(int *)(param_1 + 0x28) = param_1 + 8;
    }
    if (2 < (int)param_2) {
      iVar1 = FUN_0027f95c(param_2 * 8 + 4);
      puVar2 = (uint *)(iVar1 + param_2 * 4);
      *(int *)(param_1 + 0x2c) = iVar1;
      *(uint **)(param_1 + 0x28) = puVar2 + 1;
      *puVar2 = param_2;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      *(uint *)(param_1 + 4) = param_2;
      return;
    }
  }
  *(uint *)(param_1 + 4) = param_2;
  return;
}

