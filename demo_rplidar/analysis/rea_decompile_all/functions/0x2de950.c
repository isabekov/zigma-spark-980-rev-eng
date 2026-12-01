// rea decompile_all
// name: FUN_002de950
// address: 0x2de950
// body: available
// range: 0x2de950-0x2deb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de950(int param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  size_t __n;
  int iVar8;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_dc,"NULL sequence pointer");
    FUN_002d9d18(local_c4,"cvSeqPushMulti");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffe5,local_dc,local_c4,local_ac,0x5ad);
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
    FUN_002d9d18(local_c4,"cvSeqPushMulti");
    FUN_002d9d18(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff37,local_dc,local_c4,local_ac,0x5af);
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
  else {
    iVar6 = *(int *)(param_1 + 0x1c);
    if (param_4 == 0) {
      if (param_3 != 0) {
        do {
          while( true ) {
            pvVar5 = *(void **)(param_1 + 0x24);
            iVar1 = __aeabi_idiv(*(int *)(param_1 + 0x20) - (int)pvVar5,iVar6);
            if (iVar1 <= param_3) break;
            iVar1 = param_3;
            param_3 = 0;
LAB_002dea36:
            __n = iVar1 * iVar6;
            iVar4 = *(int *)(param_1 + 0x18);
            *(int *)(**(int **)(param_1 + 0x34) + 0xc) =
                 iVar1 + *(int *)(**(int **)(param_1 + 0x34) + 0xc);
            *(int *)(param_1 + 0x18) = iVar4 + iVar1;
            pvVar7 = param_2;
            if (param_2 != (void *)0x0) {
              pvVar7 = (void *)((int)param_2 + __n);
              memcpy(pvVar5,param_2,__n);
              pvVar5 = *(void **)(param_1 + 0x24);
            }
            *(void **)(param_1 + 0x24) = (void *)((int)pvVar5 + __n);
            if (param_3 < 1) {
              return;
            }
            FUN_002ddb48(param_1);
            param_2 = pvVar7;
          }
          if (0 < iVar1) {
            param_3 = param_3 - iVar1;
            goto LAB_002dea36;
          }
          FUN_002ddb48(param_1);
        } while( true );
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x34);
      if (param_3 != 0) {
        if (param_2 == (void *)0x0) {
          do {
            if ((iVar1 == 0) || (iVar4 = *(int *)(iVar1 + 8), iVar4 == 0)) {
              FUN_002db2cc(param_1,1);
              iVar1 = *(int *)(param_1 + 0x34);
              iVar4 = *(int *)(iVar1 + 8);
            }
            iVar3 = *(int *)(iVar1 + 0x10);
            iVar2 = iVar4;
            if (param_3 <= iVar4) {
              iVar2 = param_3;
            }
            iVar8 = *(int *)(param_1 + 0x18);
            param_3 = param_3 - iVar2;
            *(int *)(iVar1 + 8) = iVar4 - iVar2;
            *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar2;
            *(int *)(param_1 + 0x18) = iVar2 + iVar8;
            *(int *)(iVar1 + 0x10) = iVar3 - iVar2 * iVar6;
          } while (0 < param_3);
          return;
        }
        do {
          if ((iVar1 == 0) || (iVar4 = *(int *)(iVar1 + 8), iVar4 == 0)) {
            FUN_002db2cc(param_1,1);
            iVar1 = *(int *)(param_1 + 0x34);
            iVar4 = *(int *)(iVar1 + 8);
          }
          iVar2 = param_3;
          if (iVar4 <= param_3) {
            iVar2 = iVar4;
          }
          iVar3 = *(int *)(param_1 + 0x18);
          param_3 = param_3 - iVar2;
          *(int *)(iVar1 + 8) = iVar4 - iVar2;
          *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + iVar2;
          pvVar5 = (void *)(*(int *)(iVar1 + 0x10) - iVar2 * iVar6);
          *(int *)(param_1 + 0x18) = iVar3 + iVar2;
          *(void **)(iVar1 + 0x10) = pvVar5;
          memcpy(pvVar5,(void *)(param_3 * iVar6 + (int)param_2),iVar2 * iVar6);
        } while (0 < param_3);
      }
    }
  }
  return;
}

