// rea decompile_all
// name: FUN_002ddb48
// address: 0x2ddb48
// body: available
// range: 0x2ddb48-0x2ddd59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ddb48(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_ac,"");
    FUN_002d9d18(local_c4,"icvGrowSeq");
    FUN_002d9d18(local_dc,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_ac,local_c4,local_dc,0x277);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 == (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x28);
    iVar6 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(param_1 + 0x2c);
    if (iVar3 * 4 <= *(int *)(param_1 + 0x18)) {
      FUN_002da784(param_1,iVar3 << 1);
    }
    if (iVar4 == 0) {
      FUN_002d9d18(local_ac,"The sequence has NULL storage pointer");
      FUN_002d9d18(local_c4,"icvGrowSeq");
      FUN_002d9d18(local_dc,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffffe5,local_ac,local_c4,local_dc,0x284);
      FUN_002c01e0(auStack_94);
      FUN_002bfaa0(auStack_94);
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      if (local_c4[0] != auStack_bc) {
        operator_delete(local_c4[0]);
      }
      if (local_ac[0] != auStack_a4) {
        operator_delete(local_ac[0]);
      }
    }
    iVar9 = *(int *)(iVar4 + 0x10);
    iVar2 = *(int *)(iVar4 + 0x14);
    iVar7 = *(int *)(iVar4 + 8);
    iVar8 = *(int *)(param_1 + 0x20);
    if (((uint)(((iVar9 - iVar2) + iVar7) - iVar8) < 8) && (*(int *)(param_1 + 0x1c) <= iVar2)) {
      iVar2 = __aeabi_idiv(iVar2,iVar6);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      iVar8 = iVar6 * iVar2 + iVar8;
      *(int *)(param_1 + 0x20) = iVar8;
      *(uint *)(iVar4 + 0x14) = (iVar7 + iVar9) - iVar8 & 0xfffffff8;
      return;
    }
    iVar8 = iVar3 * iVar6 + 0x18;
    if (iVar2 < iVar8) {
      if (iVar3 < 6) {
        iVar3 = 1;
      }
      else {
        iVar3 = iVar3 / 3;
      }
      if (iVar3 * iVar6 + 0x1f < iVar2) {
        iVar6 = *(int *)(param_1 + 0x1c);
        iVar3 = __aeabi_idiv(iVar2 + -0x18,iVar6);
        iVar8 = iVar6 * iVar3 + 0x18;
      }
      else {
        FUN_002da410(iVar4);
      }
    }
    piVar1 = (int *)FUN_002da53c(iVar4,iVar8);
    piVar1[4] = (int)piVar1 + 0x1bU & 0xfffffff8;
    piVar5 = *(int **)(param_1 + 0x34);
    piVar1[3] = iVar8 + -0x18;
    piVar1[1] = 0;
    *piVar1 = 0;
  }
  else {
    *(int *)(param_1 + 0x30) = piVar1[1];
    piVar5 = *(int **)(param_1 + 0x34);
  }
  if (piVar5 == (int *)0x0) {
    iVar3 = 0;
    iVar4 = piVar1[4];
    iVar6 = piVar1[3];
    *(int **)(param_1 + 0x34) = piVar1;
    piVar1[1] = (int)piVar1;
    *piVar1 = (int)piVar1;
    *(int *)(param_1 + 0x24) = iVar4;
    *(int *)(param_1 + 0x20) = iVar6 + iVar4;
  }
  else {
    iVar6 = *piVar5;
    iVar4 = piVar1[3];
    iVar3 = piVar1[4];
    *piVar1 = iVar6;
    piVar1[1] = (int)piVar5;
    *piVar5 = (int)piVar1;
    piVar5 = (int *)*piVar1;
    *(int **)(iVar6 + 4) = piVar1;
    *(int *)(param_1 + 0x20) = iVar3 + iVar4;
    *(int *)(param_1 + 0x24) = iVar3;
    if (piVar1 == piVar5) {
      iVar3 = 0;
    }
    else {
      iVar3 = piVar5[2] + piVar5[3];
    }
  }
  piVar1[2] = iVar3;
  piVar1[3] = 0;
  return;
}

