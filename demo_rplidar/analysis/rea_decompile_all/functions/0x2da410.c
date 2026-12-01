// rea decompile_all
// name: FUN_002da410
// address: 0x2da410
// body: available
// range: 0x2da410-0x2da4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002da410(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [108];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_cc,"");
    FUN_002d9d18(local_b4,"icvGoNextMemBlock");
    FUN_002d9d18(local_9c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_84,0xffffffe5,local_cc,local_b4,local_9c,0xd4);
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
  }
  if ((*(int *)(param_1 + 8) == 0) ||
     (piVar2 = *(int **)(*(int *)(param_1 + 8) + 4), piVar2 == (int *)0x0)) {
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 == 0) {
      piVar2 = (int *)thunk_FUN_0027f95c(*(undefined4 *)(param_1 + 0x10));
    }
    else {
      FUN_002da154(iVar3,auStack_84);
      FUN_002da410(iVar3);
      piVar2 = *(int **)(iVar3 + 8);
      FUN_002da288(iVar3,auStack_84);
      piVar1 = *(int **)(iVar3 + 8);
      if (piVar2 == piVar1) {
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      else {
        piVar1[1] = piVar2[1];
        if ((int *)piVar2[1] != (int *)0x0) {
          *(int *)piVar2[1] = (int)piVar1;
        }
      }
    }
    iVar3 = *(int *)(param_1 + 8);
    piVar2[1] = 0;
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      *(int **)(param_1 + 4) = piVar2;
      *(int **)(param_1 + 8) = piVar2;
      goto LAB_002da426;
    }
    *(int **)(iVar3 + 4) = piVar2;
  }
  *(int **)(param_1 + 8) = piVar2;
LAB_002da426:
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x10) + -8;
  return;
}

