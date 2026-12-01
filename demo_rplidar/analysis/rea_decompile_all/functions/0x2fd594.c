// rea decompile_all
// name: FUN_002fd594
// address: 0x2fd594
// body: available
// range: 0x2fd594-0x2fd777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd594(int *param_1,uint *param_2,void *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [108];
  
  if (param_1 == (int *)0x0) {
    uVar2 = 0xffffffe5;
LAB_002fd5b8:
    FUN_002f8620(local_d4,"Invalid pointer to file storage");
    FUN_002f8620(local_bc,"cvStartReadRawData");
    FUN_002f8620(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_8c,uVar2,local_d4,local_bc,local_a4,0xc98);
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
  else if (*param_1 != 0x4c4d4159) {
    uVar2 = 0xfffffffb;
    goto LAB_002fd5b8;
  }
  if (param_3 == (void *)0x0 || param_2 == (uint *)0x0) {
    FUN_002f8620(local_d4,"Null pointer to source file node or reader");
    FUN_002f8620(local_bc,"cvStartReadRawData");
    FUN_002f8620(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d4,local_bc,local_a4,0xc9b);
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
      uVar1 = *param_2;
      goto joined_r0x002fd744;
    }
  }
  uVar1 = *param_2;
joined_r0x002fd744:
  uVar1 = uVar1 & 7;
  if (uVar1 - 1 < 2) {
    *(uint **)((int)param_3 + 0xc) = param_2;
    *(uint **)((int)param_3 + 0x10) = param_2;
    *(uint **)((int)param_3 + 0x14) = param_2 + 8;
    *(undefined4 *)((int)param_3 + 4) = 0;
    return;
  }
  if (uVar1 == 5) {
    FUN_002db5a8(param_2[2],param_3,0);
  }
  else {
    if (uVar1 == 0) {
      memset(param_3,0,0x20);
      return;
    }
    FUN_002f8620(local_d4,"The file node should be a numerical scalar or a sequence");
    FUN_002f8620(local_bc,"cvStartReadRawData");
    FUN_002f8620(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xfffffffb,local_d4,local_bc,local_a4,0xcaf);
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
  return;
}

