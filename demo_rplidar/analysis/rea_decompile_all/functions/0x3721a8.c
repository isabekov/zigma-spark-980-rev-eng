// rea decompile_all
// name: FUN_003721a8
// address: 0x3721a8
// body: available
// range: 0x3721a8-0x3722a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_003721a8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_40 [12];
  undefined4 *local_34;
  undefined4 *local_2c;
  
  iVar2 = 0;
  FUN_002fc954(param_2,param_3,6,"opencv-ml-boost-tree",0,0);
  if (param_1[0x10] == 0) {
    FUN_002c04d0(0xfffffffb,s_CvBoost__write_0047478c,"The classifier has not been trained yet",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                 ,0x7f6);
    return;
  }
  (**(code **)(*param_1 + 0x48))(param_1,param_2);
  FUN_002fc954(param_2,"trees",5,0,0,0);
  FUN_002db5a8(param_1[0x10],auStack_40,0);
  if (0 < *(int *)(param_1[0x10] + 0x18)) {
    do {
      iVar2 = iVar2 + 1;
      puVar1 = local_34 + 1;
      piVar3 = (int *)*local_34;
      local_34 = puVar1;
      if (local_2c <= puVar1) {
        FUN_002db6e0(auStack_40,1);
      }
      FUN_002fc954(param_2,0,6,0,0,0);
      (**(code **)(*piVar3 + 0x44))(piVar3,param_2);
      FUN_002fcbbc(param_2);
    } while (iVar2 < *(int *)(param_1[0x10] + 0x18));
  }
  FUN_002fcbbc(param_2);
  FUN_002fcbbc(param_2);
  return;
}

