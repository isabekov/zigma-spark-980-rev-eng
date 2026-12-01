// rea decompile_all
// name: FUN_002dbcf4
// address: 0x2dbcf4
// body: available
// range: 0x2dbcf4-0x2dbe6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dbcf4(int param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *__src;
  int iVar5;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [112];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_d4,"");
    FUN_002d9d18(local_bc,"cvSeqPop");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d4,local_bc,local_a4,0x48b);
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
  if (*(int *)(param_1 + 0x18) < 1) {
    FUN_002d9d18(local_d4,"");
    FUN_002d9d18(local_bc,"cvSeqPop");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffff37,local_d4,local_bc,local_a4,0x48d);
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
  __src = (void *)(*(int *)(param_1 + 0x24) - *(size_t *)(param_1 + 0x1c));
  *(void **)(param_1 + 0x24) = __src;
  if (param_2 != (void *)0x0) {
    memcpy(param_2,__src,*(size_t *)(param_1 + 0x1c));
  }
  piVar1 = *(int **)(param_1 + 0x34);
  *(void **)(param_1 + 0x24) = __src;
  piVar4 = (int *)*piVar1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  iVar2 = piVar4[3];
  piVar4[3] = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (piVar1 == piVar4) {
    iVar5 = *(int *)(param_1 + 0x20);
    iVar2 = *(int *)(param_1 + 0x1c) * piVar4[2] + (iVar5 - piVar4[4]);
    piVar4[3] = iVar2;
    piVar4[4] = iVar5 - iVar2;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    iVar3 = *piVar4;
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar2 = piVar4[1];
    piVar4[3] = *(int *)(param_1 + 0x20) - (int)__src;
    iVar5 = iVar5 * *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10);
    *(int *)(param_1 + 0x24) = iVar5;
    *(int *)(param_1 + 0x20) = iVar5;
    *(int *)(iVar3 + 4) = iVar2;
    *(int *)piVar4[1] = iVar3;
  }
  piVar4[1] = *(int *)(param_1 + 0x30);
  *(int **)(param_1 + 0x30) = piVar4;
  return;
}

