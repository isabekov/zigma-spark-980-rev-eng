// rea decompile_all
// name: FUN_00387e7c
// address: 0x387e7c
// body: available
// range: 0x387e7c-0x387f49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00387e7c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint in_fpscr;
  undefined4 uVar7;
  undefined4 extraout_s1;
  double dVar8;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_002c04d0(0xfffffffd,s_CvMLData__get_var_types_00474984,"data is empty",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/data.cpp"
                 ,0x215);
  }
  else {
    uVar7 = FUN_0029ada0(*(undefined4 *)(param_1 + 0x14),0,2);
    iVar3 = (int)(longlong)(double)CONCAT44(extraout_s1,uVar7);
    iVar2 = *(int *)(param_1 + 0x24);
    dVar8 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18);
    iVar3 = iVar3 - (uint)((double)CONCAT44(extraout_s1,uVar7) < dVar8);
    iVar4 = iVar3;
    if (-1 < iVar2) {
      iVar4 = iVar3 + 1;
    }
    if ((iVar1 == iVar3) || (iVar1 = iVar1 + -1, iVar2 == iVar1 && iVar1 == iVar3)) {
      return *(undefined4 *)(param_1 + 0x10);
    }
    iVar3 = *(int *)(param_1 + 0x20);
    if ((iVar3 == 0) || (iVar4 != *(int *)(iVar3 + 0x18))) {
      FUN_002d389c(param_1 + 0x20);
      iVar3 = FUN_002d5058(1,iVar4,0);
      iVar2 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x20) = iVar3;
    }
    iVar4 = *(int *)(param_1 + 0x10);
    puVar5 = *(undefined1 **)(iVar3 + 0x10);
    iVar3 = *(int *)(iVar4 + 0x18);
    if (0 < iVar3) {
      iVar1 = 0;
      puVar6 = puVar5;
      do {
        puVar5 = puVar6;
        if ((iVar1 != iVar2) &&
           (*(char *)(*(int *)(*(int *)(param_1 + 0x14) + 0x10) + iVar1) != '\0')) {
          puVar5 = puVar6 + 1;
          *puVar6 = *(undefined1 *)(*(int *)(iVar4 + 0x10) + iVar1);
          iVar4 = *(int *)(param_1 + 0x10);
          iVar2 = *(int *)(param_1 + 0x24);
          iVar3 = *(int *)(iVar4 + 0x18);
        }
        iVar1 = iVar1 + 1;
        puVar6 = puVar5;
      } while (iVar1 < iVar3);
    }
    if (-1 < iVar2) {
      *puVar5 = *(undefined1 *)(*(int *)(iVar4 + 0x10) + iVar2);
    }
  }
  return *(undefined4 *)(param_1 + 0x20);
}

