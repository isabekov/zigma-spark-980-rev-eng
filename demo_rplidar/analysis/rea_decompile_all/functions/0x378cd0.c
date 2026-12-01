// rea decompile_all
// name: FUN_00378cd0
// address: 0x378cd0
// body: available
// range: 0x378cd0-0x378d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00378cd0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_14;
  
  local_14 = 0;
  local_14 = FUN_00304f54(param_2,0,0,0);
  iVar1 = FUN_002c04cc();
  if (iVar1 < 0) {
    FUN_002c04d0(0xffffffff,s_CvStatModel__load_004747dc,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                 ,0x5b);
  }
  else if (local_14 != 0) {
    if (param_3 == 0) {
      iVar1 = FUN_002f9298(local_14,0);
      if (0 < *(int *)(*(int *)(iVar1 + 8) + 0x18)) {
        FUN_002d9d80(*(int *)(iVar1 + 8),0);
      }
    }
    else {
      FUN_002f8f4c(local_14,0,param_3);
    }
    (**(code **)(*param_1 + 0x18))(param_1,local_14);
  }
  FUN_00304d30(&local_14);
  return;
}

