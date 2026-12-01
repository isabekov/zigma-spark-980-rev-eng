// rea decompile_all
// name: FUN_002da53c
// address: 0x2da53c
// body: available
// range: 0x2da53c-0x2da6dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002da53c(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_d4,"NULL storage pointer");
    FUN_002d9d18(local_bc,"cvMemStorageAlloc");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d4,local_bc,local_a4,0x141);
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
  if ((int)param_2 < 0) {
    FUN_002d9d18(local_d4,"Too large memory block is requested");
    FUN_002d9d18(local_bc,"cvMemStorageAlloc");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffff2d,local_d4,local_bc,local_a4,0x144);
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
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 < param_2) {
    if ((*(int *)(param_1 + 0x10) - 8U & 0xfffffff8) < param_2) {
      FUN_002d9d18(local_d4,"requested size is negative or too big");
      FUN_002d9d18(local_bc,"cvMemStorageAlloc");
      FUN_002d9d18(local_a4,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                  );
      FUN_002bfcc8(auStack_8c,0xffffff2d,local_d4,local_bc,local_a4,0x14c);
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
    FUN_002da410(param_1);
    uVar1 = *(uint *)(param_1 + 0x14);
  }
  *(uint *)(param_1 + 0x14) = uVar1 - param_2 & 0xfffffff8;
  return *(int *)(param_1 + 8) + (*(int *)(param_1 + 0x10) - uVar1);
}

