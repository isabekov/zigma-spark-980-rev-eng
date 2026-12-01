// rea decompile_all
// name: FUN_00387f58
// address: 0x387f58
// body: available
// range: 0x387f58-0x387fc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00387f58(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    FUN_002c04d0(0xfffffffd,s_CvMLData__get_responses_ptr_00474968,"data is empty",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/data.cpp"
                 ,0x241);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x24) >> 0x1f;
    if (*(int *)(iVar2 + 0x18) <= (int)*(uint *)(param_1 + 0x24)) {
      uVar3 = 1;
    }
    if (uVar3 != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = FUN_002d3458(*(undefined4 *)(iVar2 + 0x14),1,5);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
    else {
      FUN_002d361c(*(int *)(param_1 + 0x18),*(undefined4 *)(iVar2 + 0x14),1,5,0,0x7fffffff);
      uVar1 = *(undefined4 *)(param_1 + 0x18);
    }
    FUN_002d85d4(*(undefined4 *)(param_1 + 8),uVar1,*(int *)(param_1 + 0x24),
                 *(int *)(param_1 + 0x24) + 1);
  }
  return *(undefined4 *)(param_1 + 0x18);
}

