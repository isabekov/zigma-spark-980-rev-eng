// rea decompile_all
// name: FUN_002db1d8
// address: 0x2db1d8
// body: available
// range: 0x2db1d8-0x2db28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002db1d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [108];
  
  if (param_1 == 0) {
    FUN_002d9d18(local_cc,"");
    FUN_002d9d18(local_b4,"cvEndWriteSeq");
    FUN_002d9d18(local_9c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(auStack_84,0xffffffe5,local_cc,local_b4,local_9c,0x36b);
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
  FUN_002db0ec(param_1);
  iVar1 = *(int *)(param_1 + 4);
  if (((*(int *)(param_1 + 8) != 0) && (iVar2 = *(int *)(iVar1 + 0x2c), iVar2 != 0)) &&
     (iVar4 = *(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x10),
     (uint)((iVar4 - *(int *)(iVar2 + 0x14)) - *(int *)(iVar1 + 0x20)) < 8)) {
    iVar3 = *(int *)(iVar1 + 0x24);
    *(uint *)(iVar2 + 0x14) = iVar4 - iVar3 & 0xfffffff8;
    *(int *)(iVar1 + 0x20) = iVar3;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

