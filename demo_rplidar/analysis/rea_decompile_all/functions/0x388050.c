// rea decompile_all
// name: FUN_00388050
// address: 0x388050
// body: available
// range: 0x388050-0x388101 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00388050(int param_1)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined1 uVar2;
  int extraout_r2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint in_fpscr;
  undefined4 uVar8;
  undefined4 extraout_s1;
  double dVar9;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_002c04d0(0xfffffffd,s_CvMLData__get_var_idx_00474950,"data is empty",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/data.cpp"
                 ,0x2c7);
    return *(int *)(param_1 + 0x1c);
  }
  uVar8 = FUN_0029ada0(*(undefined4 *)(param_1 + 0x14),0,2);
  iVar5 = (int)(longlong)(double)CONCAT44(extraout_s1,uVar8);
  dVar9 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = iVar5 - (uint)((double)CONCAT44(extraout_s1,uVar8) < dVar9);
  if (*(int *)(*(int *)(param_1 + 8) + 0x18) == iVar5) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x18) != iVar5)) {
      FUN_002d389c(param_1 + 0x1c);
      iVar1 = FUN_002d5058(1,iVar5,4);
      iVar3 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x1c) = iVar1;
      iVar5 = extraout_r2;
      uVar2 = extraout_r1;
      if (-1 < iVar3) {
        uVar2 = 0;
        iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
      }
      if (-1 < iVar3) {
        *(undefined1 *)(iVar5 + iVar3) = uVar2;
        iVar1 = *(int *)(param_1 + 0x1c);
      }
    }
    iVar5 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(iVar5 + 0x18);
    if (0 < iVar3) {
      iVar4 = 0;
      piVar6 = *(int **)(iVar1 + 0x10);
      do {
        piVar7 = piVar6;
        if (*(char *)(*(int *)(iVar5 + 0x10) + iVar4) != '\0') {
          piVar7 = piVar6 + 1;
          *piVar6 = iVar4;
          iVar3 = *(int *)(iVar5 + 0x18);
        }
        iVar4 = iVar4 + 1;
        piVar6 = piVar7;
      } while (iVar4 < iVar3);
    }
  }
  return iVar1;
}

