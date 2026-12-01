// rea decompile_all
// name: FUN_0037bea4
// address: 0x37bea4
// body: available
// range: 0x37bea4-0x37bfc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037bea4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_c0 [4];
  int local_bc;
  uint *local_b4;
  uint *local_ac;
  undefined1 auStack_a0 [16];
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  
  iVar3 = 0;
  local_90 = 0;
  local_88 = 0;
  local_8c = 0;
  FUN_002db5a8(*(undefined4 *)(param_3 + 8),auStack_c0,0);
  if (*(int *)(local_bc + 0x18) < 1) {
LAB_0037bf9e:
    param_1[2] = local_8c;
    return;
  }
  puVar2 = (undefined1 *)0x0;
  pcVar4 = *(code **)(*param_1 + 0x9c);
  puVar5 = auStack_a0;
  do {
    if (pcVar4 == FUN_0037be5c + 1) {
      if ((local_b4 != (uint *)0x0) && ((*local_b4 & 7) == 6)) {
        puVar2 = (undefined1 *)FUN_0037ba38(param_1,param_2);
        goto LAB_0037befc;
      }
      puVar2 = (undefined1 *)0x0;
      FUN_002c04d0(0xffffff2c,s_CvDTree__read_node_0047493c,
                   "some of the tree elements are not stored properly",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,0xfaa);
      iVar1 = FUN_002c04cc();
    }
    else {
      puVar2 = (undefined1 *)(*pcVar4)(param_1,param_2,local_b4,puVar2);
LAB_0037befc:
      iVar1 = FUN_002c04cc();
    }
    if (iVar1 < 0) {
      FUN_002c04d0(0xffffffff,s_CvDTree__read_tree_nodes_004748b8,"Inner function failed.",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,0xfec);
      return;
    }
    if (*(int *)(puVar5 + 0x14) == 0) {
      *(undefined1 **)(puVar5 + 0x14) = puVar2;
    }
    else {
      *(undefined1 **)(puVar5 + 0x18) = puVar2;
    }
    if (*(int *)(puVar2 + 0x1c) == 0) {
      do {
        puVar2 = puVar5;
        if (*(int *)(puVar5 + 0x18) == 0) break;
        puVar5 = *(undefined1 **)(puVar5 + 0x10);
        puVar2 = puVar5;
      } while (puVar5 != (undefined1 *)0x0);
    }
    puVar5 = puVar2;
    local_b4 = (uint *)((int)local_b4 + *(int *)(local_bc + 0x1c));
    if (local_b4 < local_ac) {
      if (*(int *)(local_bc + 0x18) <= iVar3 + 1) goto LAB_0037bf9e;
    }
    else {
      FUN_002db6e0(auStack_c0,1);
      if (*(int *)(local_bc + 0x18) <= iVar3 + 1) goto LAB_0037bf9e;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar5;
    if (puVar5 == auStack_a0) {
      puVar2 = (undefined1 *)0x0;
    }
    pcVar4 = *(code **)(*param_1 + 0x9c);
  } while( true );
}

