// rea decompile_all
// name: FUN_0037b988
// address: 0x37b988
// body: available
// range: 0x37b988-0x37ba23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b988(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint in_fpscr;
  
  (**(code **)(*param_1 + 8))();
  param_1[4] = param_4;
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"nodes");
  if ((puVar1 == (uint *)0x0) || ((*puVar1 & 7) != 5)) {
    FUN_002c04d0(0xffffff2c,s_CvDTree__read_004748d4,"nodes tag is missing",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0x101a);
    return;
  }
  puVar2 = (uint *)FUN_002f8f4c(param_2,param_3,"best_tree_idx");
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0xffffffff;
  }
  else if ((*puVar2 & 7) == 1) {
    uVar3 = puVar2[2];
  }
  else if ((*puVar2 & 7) == 2) {
    uVar3 = VectorFloatToSigned(*(undefined8 *)(puVar2 + 2),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar3 = 0x7fffffff;
  }
  param_1[5] = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0037ba0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))(param_1,param_2,puVar1);
  return;
}

