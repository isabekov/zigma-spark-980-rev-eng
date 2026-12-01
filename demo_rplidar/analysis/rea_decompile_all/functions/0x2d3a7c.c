// rea decompile_all
// name: thunk_FUN_002d389c
// address: 0x2d3a7c
// body: available
// range: 0x2d3a7c-0x2d3a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_002d389c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 *apuStack_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *apuStack_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *apuStack_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_002d31f4(apuStack_d4,"");
    FUN_002d31f4(apuStack_bc,"cvReleaseMat");
    FUN_002d31f4(apuStack_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xfffffff7,apuStack_d4,apuStack_bc,apuStack_a4,0xb7);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (apuStack_a4[0] != auStack_9c) {
      operator_delete(apuStack_a4[0]);
    }
    if (apuStack_bc[0] != auStack_b4) {
      operator_delete(apuStack_bc[0]);
    }
    if (apuStack_d4[0] != auStack_cc) {
      operator_delete(apuStack_d4[0]);
    }
  }
  puVar4 = (uint *)*param_1;
  if (puVar4 == (uint *)0x0) {
    return;
  }
  if ((*puVar4 & 0xffff0000) == 0x42420000) {
    if (((int)puVar4[6] < 0) || ((int)puVar4[5] < 0)) goto LAB_002d38fe;
    *param_1 = 0;
LAB_002d39a4:
    if (((int)puVar4[6] < 1) || ((int)puVar4[5] < 1)) goto LAB_002d398c;
  }
  else if ((*puVar4 & 0xffff0000) == 0x42430000) {
    *param_1 = 0;
  }
  else {
LAB_002d38fe:
    FUN_002d31f4(apuStack_d4,"");
    FUN_002d31f4(apuStack_bc,"cvReleaseMat");
    FUN_002d31f4(apuStack_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffff32,apuStack_d4,apuStack_bc,apuStack_a4,0xbe);
    FUN_002c01e0(auStack_8c);
    FUN_002bfaa0(auStack_8c);
    if (apuStack_a4[0] != auStack_9c) {
      operator_delete(apuStack_a4[0]);
    }
    if (apuStack_bc[0] != auStack_b4) {
      operator_delete(apuStack_bc[0]);
    }
    if (apuStack_d4[0] != auStack_cc) {
      operator_delete(apuStack_d4[0]);
    }
    uVar3 = *puVar4;
    *param_1 = 0;
    if ((uVar3 & 0xffff0000) == 0x42420000) goto LAB_002d39a4;
    if ((uVar3 & 0xffff0000) != 0x42430000) goto LAB_002d398c;
  }
  if (puVar4[4] != 0) {
    piVar1 = (int *)puVar4[2];
    puVar4[4] = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 = *piVar1, *piVar1 = iVar2 + -1, iVar2 + -1 == 0)) {
      thunk_FUN_0027f94c();
    }
    puVar4[2] = 0;
    thunk_FUN_0027f94c(puVar4);
    return;
  }
LAB_002d398c:
  thunk_FUN_0027f94c(puVar4);
  return;
}

