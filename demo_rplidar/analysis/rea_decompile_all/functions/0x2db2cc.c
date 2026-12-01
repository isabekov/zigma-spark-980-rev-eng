// rea decompile_all
// name: FUN_002db2cc
// address: 0x2db2cc
// body: available
// range: 0x2db2cc-0x2db553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db2cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_dc,"");
    FUN_002d9d18(local_c4,"icvGrowSeq");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x277);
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
  piVar4 = *(int **)(param_1 + 0x30);
  if (piVar4 == (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar11 = *(int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar2 * 4 <= *(int *)(param_1 + 0x18)) {
      FUN_002da784(param_1,iVar2 << 1);
    }
    if (iVar3 == 0) {
      FUN_002d9d18(local_dc,"The sequence has NULL storage pointer");
      FUN_002d9d18(local_c4,"icvGrowSeq");
      FUN_002d9d18(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x284);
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
    iVar10 = *(int *)(iVar3 + 0x10);
    iVar1 = *(int *)(iVar3 + 0x14);
    iVar8 = *(int *)(iVar3 + 8);
    iVar9 = *(int *)(param_1 + 0x20);
    if ((uint)(((iVar10 - iVar1) + iVar8) - iVar9) < 8) {
      bVar12 = iVar1 == *(int *)(param_1 + 0x1c);
      if (*(int *)(param_1 + 0x1c) <= iVar1) {
        bVar12 = param_2 == 0;
      }
      if (bVar12) {
        iVar1 = __aeabi_idiv(iVar1,iVar11);
        if (iVar2 <= iVar1) {
          iVar1 = iVar2;
        }
        iVar9 = iVar11 * iVar1 + iVar9;
        *(int *)(param_1 + 0x20) = iVar9;
        *(uint *)(iVar3 + 0x14) = (iVar8 + iVar10) - iVar9 & 0xfffffff8;
        return;
      }
    }
    iVar9 = iVar2 * iVar11 + 0x18;
    if (iVar1 < iVar9) {
      if (iVar2 < 6) {
        iVar2 = 1;
      }
      else {
        iVar2 = iVar2 / 3;
      }
      if (iVar11 * iVar2 + 0x1f < iVar1) {
        iVar11 = *(int *)(param_1 + 0x1c);
        iVar2 = __aeabi_idiv(iVar1 + -0x18,iVar11);
        iVar9 = iVar11 * iVar2 + 0x18;
      }
      else {
        FUN_002da410(iVar3);
      }
    }
    piVar4 = (int *)FUN_002da53c(iVar3,iVar9);
    piVar6 = *(int **)(param_1 + 0x34);
    piVar4[3] = iVar9 + -0x18;
    piVar4[4] = (int)piVar4 + 0x1bU & 0xfffffff8;
    piVar4[1] = 0;
    *piVar4 = 0;
    if (piVar6 != (int *)0x0) goto LAB_002db2ee;
LAB_002db402:
    *(int **)(param_1 + 0x34) = piVar4;
    piVar4[1] = (int)piVar4;
    *piVar4 = (int)piVar4;
    if (param_2 != 0) {
      iVar3 = piVar4[3];
      iVar2 = __aeabi_idiv(iVar3,*(undefined4 *)(param_1 + 0x1c));
      iVar3 = piVar4[4] + iVar3;
      piVar4[4] = iVar3;
      piVar5 = piVar4;
      piVar6 = piVar4;
LAB_002db428:
      piVar4 = piVar6;
      *(int *)(param_1 + 0x24) = iVar3;
      *(int *)(param_1 + 0x20) = iVar3;
LAB_002db318:
      iVar3 = 0;
      piVar5[2] = 0;
      while( true ) {
        piVar5[2] = iVar3 + iVar2;
        piVar5 = (int *)piVar5[1];
        if (piVar5 == piVar4) break;
        iVar3 = piVar5[2];
      }
      goto LAB_002db32c;
    }
    iVar3 = piVar4[4];
    iVar2 = piVar4[3];
    *(int *)(param_1 + 0x24) = iVar3;
    *(int *)(param_1 + 0x20) = iVar3 + iVar2;
  }
  else {
    piVar6 = *(int **)(param_1 + 0x34);
    *(int *)(param_1 + 0x30) = piVar4[1];
    if (piVar6 == (int *)0x0) goto LAB_002db402;
LAB_002db2ee:
    iVar2 = *piVar6;
    *piVar4 = iVar2;
    piVar4[1] = (int)piVar6;
    *piVar6 = (int)piVar4;
    *(int **)(iVar2 + 4) = piVar4;
    piVar7 = (int *)*piVar4;
    if (param_2 != 0) {
      iVar3 = piVar4[3];
      iVar2 = __aeabi_idiv(iVar3,*(undefined4 *)(param_1 + 0x1c));
      iVar3 = piVar4[4] + iVar3;
      piVar4[4] = iVar3;
      piVar5 = piVar4;
      if (piVar4 == piVar7) goto LAB_002db428;
      *(int **)(param_1 + 0x34) = piVar4;
      goto LAB_002db318;
    }
    iVar3 = piVar4[4];
    iVar2 = piVar4[3];
    if (piVar4 != piVar7) {
      param_2 = piVar7[2];
    }
    *(int *)(param_1 + 0x24) = iVar3;
    *(int *)(param_1 + 0x20) = iVar3 + iVar2;
    if (piVar4 != piVar7) {
      param_2 = param_2 + piVar7[3];
    }
  }
  piVar4[2] = param_2;
LAB_002db32c:
  piVar4[3] = 0;
  return;
}

