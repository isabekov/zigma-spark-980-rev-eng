// rea decompile_all
// name: FUN_002db8d0
// address: 0x2db8d0
// body: available
// range: 0x2db8d0-0x2dbb1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db8d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    FUN_002d9d18(local_dc,"");
    FUN_002d9d18(local_c4,"cvSetSeqReaderPos");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x40f);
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
    iVar1 = *(int *)(param_1 + 4);
  }
  iVar5 = *(int *)(iVar1 + 0x1c);
  if (param_3 == 0) {
    iVar6 = *(int *)(iVar1 + 0x18);
    if (param_2 < 0) {
      if (param_2 < -iVar6) {
        FUN_002d9d18(local_dc,"");
        FUN_002d9d18(local_c4,"cvSetSeqReaderPos");
        FUN_002d9d18(local_ac,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                    );
        FUN_002bfcc8(auStack_94,0xffffff2d,local_dc,local_c4,local_ac,0x419);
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
        iVar1 = *(int *)(param_1 + 4);
        param_2 = param_2 + iVar6;
      }
      else {
        param_2 = param_2 + iVar6;
      }
    }
    else if ((iVar6 <= param_2) && (param_2 = param_2 - iVar6, iVar6 <= param_2)) {
      FUN_002d9d18(local_dc,"");
      FUN_002d9d18(local_c4,"cvSetSeqReaderPos");
      FUN_002d9d18(local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                  );
      FUN_002bfcc8(auStack_94,0xffffff2d,local_dc,local_c4,local_ac,0x420);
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
      iVar1 = *(int *)(param_1 + 4);
    }
    piVar2 = *(int **)(iVar1 + 0x34);
    iVar1 = piVar2[3];
    if (iVar1 <= param_2) {
      if (iVar6 < param_2 * 2) {
        do {
          piVar2 = (int *)*piVar2;
          iVar1 = piVar2[3];
          iVar6 = iVar6 - iVar1;
        } while (param_2 < iVar6);
        param_2 = param_2 - iVar6;
      }
      else {
        do {
          piVar2 = (int *)piVar2[1];
          param_2 = param_2 - iVar1;
          iVar1 = piVar2[3];
        } while (iVar1 <= param_2);
      }
    }
    iVar6 = piVar2[4];
    *(int *)(param_1 + 0xc) = iVar5 * param_2 + iVar6;
    if (piVar2 != *(int **)(param_1 + 8)) {
      *(int **)(param_1 + 8) = piVar2;
      *(int *)(param_1 + 0x10) = iVar6;
      *(int *)(param_1 + 0x14) = iVar1 * iVar5 + iVar6;
      return;
    }
  }
  else {
    param_2 = param_2 * iVar5;
    iVar1 = *(int *)(param_1 + 0xc);
    piVar2 = *(int **)(param_1 + 8);
    if (param_2 < 1) {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar3 = iVar1 + param_2;
      if (uVar3 < uVar4) {
        do {
          piVar2 = (int *)*piVar2;
          param_2 = param_2 + (iVar1 - uVar4);
          uVar4 = piVar2[4];
          iVar1 = piVar2[3] * iVar5 + uVar4;
          uVar3 = iVar1 + param_2;
        } while (uVar3 < uVar4);
        *(int **)(param_1 + 8) = piVar2;
        *(uint *)(param_1 + 0x10) = uVar4;
        *(int *)(param_1 + 0x14) = iVar1;
      }
      *(uint *)(param_1 + 0xc) = uVar3;
      return;
    }
    uVar3 = *(uint *)(param_1 + 0x14);
    uVar4 = iVar1 + param_2;
    if (uVar3 <= uVar4) {
      do {
        piVar2 = (int *)piVar2[1];
        param_2 = param_2 - (uVar3 - iVar1);
        iVar1 = piVar2[4];
        uVar4 = iVar1 + param_2;
        uVar3 = piVar2[3] * iVar5 + iVar1;
      } while (uVar3 <= uVar4);
      *(int **)(param_1 + 8) = piVar2;
      *(int *)(param_1 + 0x10) = iVar1;
      *(uint *)(param_1 + 0x14) = uVar3;
    }
    *(uint *)(param_1 + 0xc) = uVar4;
  }
  return;
}

