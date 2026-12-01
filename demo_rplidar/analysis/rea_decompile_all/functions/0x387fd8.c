// rea decompile_all
// name: FUN_00387fd8
// address: 0x387fd8
// body: available
// range: 0x387fd8-0x388007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00387fd8(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_002c04d0(0xfffffffd,s_CvMLData__get_train_sample_idx_004749d4,"data is empty",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/data.cpp"
                 ,0x294);
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return *(undefined4 *)(param_1 + 0x4c);
}

