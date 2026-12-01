// rea decompile_all
// name: FUN_002d964c
// address: 0x2d964c
// body: available
// range: 0x2d964c-0x2d978f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d964c(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (param_1 == 0) {
    FUN_002d31f4(local_d4,"");
    FUN_002d31f4(local_bc,"cvSetImageCOI");
    FUN_002d31f4(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xfffffff7,local_d4,local_bc,local_a4,0xc01);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
    }
  }
  if (*(uint *)(param_1 + 8) < param_2) {
    FUN_002d31f4(local_d4,"");
    FUN_002d31f4(local_bc,"cvSetImageCOI");
    FUN_002d31f4(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe8,local_d4,local_bc,local_a4,0xc04);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_bc[0] != auStack_b4) {
      operator_delete(local_bc[0]);
    }
    if (local_d4[0] != auStack_cc) {
      operator_delete(local_d4[0]);
      puVar1 = *(uint **)(param_1 + 0x30);
      goto joined_r0x002d96e4;
    }
  }
  puVar1 = *(uint **)(param_1 + 0x30);
joined_r0x002d96e4:
  if (puVar1 == (uint *)0x0) {
    if (param_2 != 0) {
      uVar2 = *(uint *)(param_1 + 0x28);
      uVar3 = *(uint *)(param_1 + 0x2c);
      if (DAT_004e6bf4 == (code *)0x0) {
        puVar1 = (uint *)thunk_FUN_0027f95c(0x14);
        *puVar1 = param_2;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = uVar2;
        puVar1[4] = uVar3;
      }
      else {
        puVar1 = (uint *)(*DAT_004e6bf4)(param_2,0,0,uVar2,uVar3);
      }
      *(uint **)(param_1 + 0x30) = puVar1;
    }
  }
  else {
    *puVar1 = param_2;
  }
  return;
}

