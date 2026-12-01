// rea decompile_all
// name: FUN_002dbec0
// address: 0x2dbec0
// body: available
// range: 0x2dbec0-0x2dc145 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dbec0(int param_1,void *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_dc,"NULL sequence pointer");
    FUN_002d9d18(local_c4,"cvSeqPopMulti");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x5f2);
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
  if (param_3 < 0) {
    FUN_002d9d18(local_dc,"number of removed elements is negative");
    FUN_002d9d18(local_c4,"cvSeqPopMulti");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff37,local_dc,local_c4,local_ac,0x5f4);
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
  iVar6 = *(int *)(param_1 + 0x18);
  if (iVar6 <= param_3) {
    param_3 = iVar6;
  }
  if (param_4 == 0) {
    if (param_2 != (void *)0x0) {
      param_2 = (void *)(*(int *)(param_1 + 0x1c) * param_3 + (int)param_2);
    }
    if (0 < param_3) {
      while( true ) {
        piVar10 = *(int **)(param_1 + 0x34);
        iVar2 = *(int *)(param_1 + 0x24);
        piVar5 = (int *)*piVar10;
        iVar4 = piVar5[3];
        iVar3 = iVar4;
        if (param_3 <= iVar4) {
          iVar3 = param_3;
        }
        sVar7 = *(int *)(param_1 + 0x1c) * iVar3;
        iVar4 = iVar4 - iVar3;
        param_3 = param_3 - iVar3;
        piVar5[3] = iVar4;
        *(int *)(param_1 + 0x18) = iVar6 - iVar3;
        iVar6 = -sVar7;
        pvVar8 = (void *)(iVar2 + iVar6);
        *(void **)(param_1 + 0x24) = pvVar8;
        if (param_2 != (void *)0x0) {
          param_2 = (void *)((int)param_2 + iVar6);
          memcpy(param_2,pvVar8,sVar7);
          piVar10 = *(int **)(param_1 + 0x34);
          piVar5 = (int *)*piVar10;
          iVar4 = piVar5[3];
        }
        if (iVar4 == 0) {
          if (piVar5 == piVar10) {
            iVar3 = *(int *)(param_1 + 0x20);
            iVar6 = *(int *)(param_1 + 0x1c) * piVar5[2] + (iVar3 - piVar5[4]);
            piVar5[3] = iVar6;
            piVar5[4] = iVar3 - iVar6;
            *(undefined4 *)(param_1 + 0x34) = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
            *(undefined4 *)(param_1 + 0x24) = 0;
            *(undefined4 *)(param_1 + 0x18) = 0;
          }
          else {
            iVar2 = *piVar5;
            iVar3 = *(int *)(param_1 + 0x1c);
            iVar6 = piVar5[1];
            piVar5[3] = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x24);
            iVar3 = iVar3 * *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10);
            *(int *)(param_1 + 0x24) = iVar3;
            *(int *)(param_1 + 0x20) = iVar3;
            *(int *)(iVar2 + 4) = iVar6;
            *(int *)piVar5[1] = iVar2;
          }
          piVar5[1] = *(int *)(param_1 + 0x30);
          *(int **)(param_1 + 0x30) = piVar5;
        }
        if (param_3 < 1) break;
        iVar6 = *(int *)(param_1 + 0x18);
      }
    }
  }
  else if (0 < param_3) {
    while( true ) {
      piVar5 = *(int **)(param_1 + 0x34);
      iVar9 = *(int *)(param_1 + 0x1c);
      iVar4 = piVar5[3];
      iVar2 = piVar5[2];
      iVar3 = iVar4;
      if (param_3 <= iVar4) {
        iVar3 = param_3;
      }
      iVar4 = iVar4 - iVar3;
      piVar5[3] = iVar4;
      param_3 = param_3 - iVar3;
      *(int *)(param_1 + 0x18) = iVar6 - iVar3;
      sVar7 = iVar9 * iVar3;
      piVar5[2] = iVar2 + iVar3;
      pvVar8 = param_2;
      if (param_2 != (void *)0x0) {
        pvVar8 = (void *)((int)param_2 + sVar7);
        memcpy(param_2,(void *)piVar5[4],sVar7);
        piVar5 = *(int **)(param_1 + 0x34);
        iVar4 = piVar5[3];
      }
      iVar6 = piVar5[4] + sVar7;
      piVar5[4] = iVar6;
      if (iVar4 == 0) {
        piVar10 = (int *)*piVar5;
        if (piVar10 == piVar5) {
          iVar3 = *(int *)(param_1 + 0x20);
          iVar6 = *(int *)(param_1 + 0x1c) * piVar5[2] + (iVar3 - iVar6);
          piVar5[3] = iVar6;
          piVar5[4] = iVar3 - iVar6;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *(undefined4 *)(param_1 + 0x20) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        else {
          iVar3 = piVar5[2];
          iVar2 = *(int *)(param_1 + 0x1c) * iVar3;
          piVar5[3] = iVar2;
          piVar5[4] = iVar6 - iVar2;
          piVar1 = piVar5;
          iVar6 = iVar3;
          while( true ) {
            piVar1[2] = iVar6 - iVar3;
            piVar1 = (int *)piVar1[1];
            if (piVar1 == piVar5) break;
            iVar6 = piVar1[2];
          }
          iVar6 = piVar5[1];
          *(int *)(param_1 + 0x34) = iVar6;
          piVar10[1] = iVar6;
          *(int **)piVar5[1] = piVar10;
        }
        piVar5[1] = *(int *)(param_1 + 0x30);
        *(int **)(param_1 + 0x30) = piVar5;
      }
      if (param_3 < 1) break;
      iVar6 = *(int *)(param_1 + 0x18);
      param_2 = pvVar8;
    }
  }
  return;
}

