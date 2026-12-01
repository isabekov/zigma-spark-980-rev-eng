// rea decompile_all
// name: FUN_002db5a8
// address: 0x2db5a8
// body: available
// range: 0x2db5a8-0x2db69d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db5a8(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 auStack_8c [108];
  
  if (param_2 == (undefined4 *)0x0) {
LAB_002db60c:
    FUN_002d9d18(local_d4,"");
    FUN_002d9d18(local_bc,"cvStartReadSeq");
    FUN_002d9d18(local_a4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_8c,0xffffffe5,local_d4,local_bc,local_a4,0x3ab);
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
      piVar4 = *(int **)(param_1 + 0x34);
      *param_2 = 0x20;
      param_2[1] = param_1;
      goto joined_r0x002db68a;
    }
  }
  else {
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[3] = 0;
    if (param_1 == 0) goto LAB_002db60c;
  }
  piVar4 = *(int **)(param_1 + 0x34);
  *param_2 = 0x20;
  param_2[1] = param_1;
joined_r0x002db68a:
  if (piVar4 == (int *)0x0) {
    param_2[6] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[3] = 0;
    return;
  }
  piVar1 = (int *)*piVar4;
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar6 = piVar1[3];
  iVar2 = piVar1[4];
  iVar7 = piVar4[4];
  param_2[6] = piVar4[2];
  iVar5 = iVar3 * (iVar6 + -1) + iVar2;
  param_2[3] = iVar7;
  param_2[7] = iVar5;
  if (param_3 == 0) {
    iVar6 = piVar4[3];
    piVar1 = piVar4;
    iVar2 = iVar7;
  }
  else {
    param_2[3] = iVar5;
    param_2[7] = iVar7;
  }
  param_2[2] = piVar1;
  param_2[4] = iVar2;
  param_2[5] = iVar6 * iVar3 + iVar2;
  return;
}

