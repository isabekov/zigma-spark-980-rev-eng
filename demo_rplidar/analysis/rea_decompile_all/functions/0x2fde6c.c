// rea decompile_all
// name: FUN_002fde6c
// address: 0x2fde6c
// body: available
// range: 0x2fde6c-0x2fe119 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fde6c(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined1 *local_e4 [2];
  undefined1 auStack_dc [16];
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 auStack_9c [112];
  
  if (param_1 == (int *)0x0) {
    uVar3 = 0xffffffe5;
  }
  else {
    if (*param_1 == 0x4c4d4159) goto LAB_002fdf06;
    uVar3 = 0xfffffffb;
  }
  FUN_002f8620(local_e4,"Invalid pointer to file storage");
  FUN_002f8620(local_cc,"cvWrite");
  FUN_002f8620(local_b4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
              );
  FUN_002bfcc8(auStack_9c,uVar3,local_e4,local_cc,local_b4,0x13a1);
  FUN_002c01e0(auStack_9c);
  FUN_002bfaa0(auStack_9c);
  if (local_b4[0] != auStack_ac) {
    operator_delete(local_b4[0]);
  }
  if (local_cc[0] != auStack_c4) {
    operator_delete(local_cc[0]);
  }
  if (local_e4[0] != auStack_dc) {
    operator_delete(local_e4[0]);
  }
LAB_002fdf06:
  if (param_1[2] == 0) {
    FUN_002f8620(local_e4,"The file storage is opened for reading");
    FUN_002f8620(local_cc,"cvWrite");
    FUN_002f8620(local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_9c,0xfffffffe,local_e4,local_cc,local_b4,0x13a1);
    FUN_002c01e0(auStack_9c);
    FUN_002bfaa0(auStack_9c);
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc[0] != auStack_c4) {
      operator_delete(local_cc[0]);
    }
    if (local_e4[0] != auStack_dc) {
      operator_delete(local_e4[0]);
    }
  }
  if (param_3 == 0) {
    FUN_002f8620(local_e4,"Null pointer to the written object");
    FUN_002f8620(local_cc,"cvWrite");
    FUN_002f8620(local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_9c,0xffffffe5,local_e4,local_cc,local_b4,0x13a4);
    FUN_002c01e0(auStack_9c);
    FUN_002bfaa0(auStack_9c);
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc[0] != auStack_c4) {
      operator_delete(local_cc[0]);
    }
    if (local_e4[0] != auStack_dc) {
      operator_delete(local_e4[0]);
    }
  }
  iVar1 = FUN_002f8884(param_3);
  if (iVar1 == 0) {
    FUN_002f8620(local_e4,"Unknown object");
    FUN_002f8620(local_cc,"cvWrite");
    FUN_002f8620(local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_9c,0xfffffffb,local_e4,local_cc,local_b4,0x13a8);
    FUN_002c01e0(auStack_9c);
    FUN_002bfaa0(auStack_9c);
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc[0] != auStack_c4) {
      operator_delete(local_cc[0]);
    }
    if (local_e4[0] != auStack_dc) {
      operator_delete(local_e4[0]);
    }
  }
  pcVar2 = *(code **)(iVar1 + 0x20);
  if (pcVar2 == (code *)0x0) {
    FUN_002f8620(local_e4,"The object does not have write function");
    FUN_002f8620(local_cc,"cvWrite");
    FUN_002f8620(local_b4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(auStack_9c,0xfffffffb,local_e4,local_cc,local_b4,0x13ab);
    FUN_002c01e0(auStack_9c);
    FUN_002bfaa0(auStack_9c);
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc[0] != auStack_c4) {
      operator_delete(local_cc[0]);
    }
    if (local_e4[0] != auStack_dc) {
      operator_delete(local_e4[0]);
    }
    pcVar2 = *(code **)(iVar1 + 0x20);
  }
  (*pcVar2)(param_1,param_2,param_3,param_4,param_5);
  return;
}

