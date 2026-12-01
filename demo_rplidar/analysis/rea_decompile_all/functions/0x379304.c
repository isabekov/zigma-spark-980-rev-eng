// rea decompile_all
// name: FUN_00379304
// address: 0x379304
// body: available
// range: 0x379304-0x3793ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x379348 to 0x2c04d0 FUN_002c04d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3793de to 0x2c04d0 FUN_002c04d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3793fc to 0x2c04d0 FUN_002c04d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379304(uint *param_1,uint param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 0;
  }
  if (((((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42420000)) ||
       (uVar2 = param_1[6], (int)uVar2 < 1)) ||
      ((uVar1 = param_1[5], (int)uVar1 < 1 || (param_1[4] == 0)))) || ((*param_1 & 0xfff) != 5)) {
    FUN_002c04d0(0xfffffffb,s_cvCheckTrainData_0047479c,"train data must be floating-point matrix",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                );
    return;
  }
  if ((param_3 != (uint *)0x0) &&
     ((((*param_3 & 0xffff0000) != 0x42420000 || ((int)param_3[6] < 1)) ||
      (((int)param_3[5] < 1 ||
       ((param_3[4] == 0 ||
        (uVar2 != param_3[6] || ((*param_3 & 0xffe) != 0 || uVar1 != param_3[5]))))))))) {
    FUN_002c04d0(0xfffffffb,s_cvCheckTrainData_0047479c,
                 "missing value mask must be 8-bit matrix of the same size as training data",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                );
    return;
  }
  if (1 < param_2) {
    FUN_002c04d0(0xfffffffb,s_cvCheckTrainData_0047479c,
                 "Unknown training data layout (must be CV_ROW_SAMPLE or CV_COL_SAMPLE)",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                );
    return;
  }
  if (param_4 != (uint *)0x0) {
    if (param_2 == 1) {
      uVar1 = uVar2;
    }
    *param_4 = uVar1;
  }
  if (param_5 != (uint *)0x0) {
    if (param_2 == 1) {
      uVar2 = param_1[5];
    }
    else {
      uVar2 = param_1[6];
    }
    *param_5 = uVar2;
  }
  return;
}

