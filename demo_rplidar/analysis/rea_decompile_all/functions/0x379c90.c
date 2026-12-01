// rea decompile_all
// name: FUN_00379c90
// address: 0x379c90
// body: available
// range: 0x379c90-0x379d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00379c90(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_2;
  iVar3 = param_2[1];
  iVar4 = param_2[2];
  iVar5 = param_2[3];
  *(int *)(param_1 + 0x70) = iVar1;
  *(int *)(param_1 + 0x74) = iVar3;
  *(int *)(param_1 + 0x78) = iVar4;
  *(int *)(param_1 + 0x7c) = iVar5;
  iVar3 = param_2[5];
  iVar4 = param_2[6];
  *(int *)(param_1 + 0x80) = param_2[4];
  *(int *)(param_1 + 0x84) = iVar3;
  *(int *)(param_1 + 0x88) = iVar4;
  if (iVar1 < 2) {
    FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__set_params_00474804,
                 "params.max_categories should be >= 2",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0x60);
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
    if (0xe < iVar1) {
      iVar1 = 0xf;
    }
    *(int *)(param_1 + 0x70) = iVar1;
    if (iVar3 < 0) {
      FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__set_params_00474804,
                   "params.max_depth should be >= 0",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,100);
      uVar2 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x78);
      if (0x18 < iVar3) {
        iVar3 = 0x19;
      }
      *(int *)(param_1 + 0x74) = iVar3;
      if (iVar1 < 1) {
        iVar1 = 1;
      }
      *(int *)(param_1 + 0x78) = iVar1;
      if (*(int *)(param_1 + 0x7c) < 0) {
        FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__set_params_00474804,
                     "params.cv_folds should be =0 (the tree is not pruned) or n>0 (tree is pruned using n-fold cross-validation)"
                     ,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x6c);
        uVar2 = 0;
      }
      else {
        if (*(int *)(param_1 + 0x7c) == 1) {
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        if (*(float *)(param_1 + 0x84) < 0.0) {
          FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__set_params_00474804,
                       "params.regression_accuracy should be >= 0",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x72);
          return 0;
        }
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

