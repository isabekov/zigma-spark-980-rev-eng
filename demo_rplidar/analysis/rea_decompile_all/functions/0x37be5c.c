// rea decompile_all
// name: FUN_0037be5c
// address: 0x37be5c
// body: available
// range: 0x37be5c-0x37be95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37be72 to 0x37ba38 FUN_0037ba38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0037be5c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == (uint *)0x0) || ((*param_3 & 7) != 6)) {
    FUN_002c04d0(0xffffff2c,s_CvDTree__read_node_0047493c,
                 "some of the tree elements are not stored properly",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0xfaa);
    return 0;
  }
  uVar1 = FUN_0037ba38();
  return uVar1;
}

