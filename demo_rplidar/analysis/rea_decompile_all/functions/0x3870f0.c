// rea decompile_all
// name: FUN_003870f0
// address: 0x3870f0
// body: available
// range: 0x3870f0-0x387173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003870f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 8))();
  pvVar1 = operator_new(0xac);
  FUN_0038706c(pvVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&param_9,0,0);
  param_1[4] = (int)pvVar1;
  uVar2 = (**(code **)(*param_1 + 0x48))(param_1,0);
  iVar3 = FUN_002c04cc();
  if (iVar3 < 0) {
    FUN_002c04d0(0xffffffff,s_CvDTree__train_00474904,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0x624);
    return uVar2;
  }
  return uVar2;
}

