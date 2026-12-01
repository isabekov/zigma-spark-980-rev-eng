// rea decompile_all
// name: thunk_FUN_002defc4
// address: 0x2d3454
// body: available
// range: 0x2d3454-0x2d3457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_002defc4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *apuStack_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *apuStack_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *apuStack_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [108];
  
  if (param_1 == (int *)0x0) {
    FUN_002d9d18(apuStack_cc,"");
    FUN_002d9d18(apuStack_b4,"cvReleaseMemStorage");
    FUN_002d9d18(apuStack_9c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_84,0xffffffe5,apuStack_cc,apuStack_b4,apuStack_9c,0xb1);
    FUN_002c01e0(auStack_84);
    FUN_002bfaa0(auStack_84);
    if (apuStack_9c[0] != auStack_94) {
      operator_delete(apuStack_9c[0]);
    }
    if (apuStack_b4[0] != auStack_ac) {
      operator_delete(apuStack_b4[0]);
    }
    if (apuStack_cc[0] != auStack_c4) {
      operator_delete(apuStack_cc[0]);
    }
  }
  iVar7 = *param_1;
  *param_1 = 0;
  if (iVar7 != 0) {
    iVar3 = *(int *)(iVar7 + 0xc);
    puVar5 = (undefined4 *)0x0;
    if (iVar3 != 0) {
      puVar5 = *(undefined4 **)(iVar3 + 8);
    }
    puVar1 = *(undefined4 **)(iVar7 + 4);
    if (puVar1 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)puVar1[1];
      if (iVar3 == 0) goto LAB_002df004;
      do {
        if (puVar5 == (undefined4 *)0x0) {
          iVar2 = *(int *)(iVar7 + 0x10);
          *(undefined4 **)(iVar3 + 8) = puVar1;
          *(undefined4 **)(iVar3 + 4) = puVar1;
          puVar1[1] = 0;
          *puVar1 = 0;
          *(int *)(iVar7 + 0x14) = iVar2 + -8;
          puVar5 = puVar1;
          puVar1 = puVar6;
        }
        else {
          puVar4 = (undefined4 *)puVar5[1];
          *puVar1 = puVar5;
          puVar1[1] = puVar4;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puVar1;
          }
          puVar5[1] = puVar1;
          puVar5 = puVar1;
          puVar1 = puVar6;
        }
        while( true ) {
          if (puVar1 == (undefined4 *)0x0) goto LAB_002df00c;
          iVar3 = *(int *)(iVar7 + 0xc);
          puVar6 = (undefined4 *)puVar1[1];
          if (iVar3 != 0) break;
LAB_002df004:
          thunk_FUN_0027f94c();
          puVar1 = puVar6;
        }
      } while( true );
    }
LAB_002df00c:
    *(undefined4 *)(iVar7 + 4) = 0;
    *(undefined4 *)(iVar7 + 8) = 0;
    *(undefined4 *)(iVar7 + 0x14) = 0;
    thunk_FUN_0027f94c(iVar7);
  }
  return;
}

