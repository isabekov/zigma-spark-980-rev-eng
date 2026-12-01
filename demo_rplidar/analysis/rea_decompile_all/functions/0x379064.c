// rea decompile_all
// name: FUN_00379064
// address: 0x379064
// body: available
// range: 0x379064-0x3792af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00379064(uint *param_1,uint *param_2,int param_3,uint *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0xffffffff;
  }
  if (param_1 == (uint *)0x0) {
    uVar5 = 0xffffffe5;
  }
  else {
    uVar6 = *param_1;
    if (((((uVar6 & 0xffff0000) == 0x42420000) && (uVar7 = param_1[6], 0 < (int)uVar7)) &&
        (uVar10 = param_1[5], 0 < (int)uVar10)) && (uVar12 = param_1[4], uVar12 != 0)) {
      if (uVar7 != 1 && uVar10 != 1) {
        FUN_002c04d0(0xffffff37,s_cvPreprocessVarType_004747b0,
                     "var_type array must be 1-dimensional",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x204);
        return 0;
      }
      if ((uVar6 & 0xffe) != 0) {
        FUN_002c04d0(0xffffff2e,s_cvPreprocessVarType_004747b0,
                     "type mask must be 8uC1 or 8sC1 array",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x207);
        return 0;
      }
      iVar8 = uVar7 + uVar10 + -1;
      iVar2 = 1;
      if (uVar10 != 1) {
        iVar2 = __aeabi_idiv(param_1[1],
                             ((uVar6 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar6 & 7) << 1) & 3));
      }
      if (iVar8 != param_3 + 1) {
        FUN_002c04d0(0xfffffffb,s_cvPreprocessVarType_004747b0,
                     "type mask must be of <input var count> + 1 size",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x20e);
        return 0;
      }
      bVar13 = param_4 != (uint *)0x0;
      iVar3 = 0;
      if (bVar13) {
        iVar3 = iVar8 - param_3;
      }
      if ((bVar13 && iVar8 != param_3) && iVar3 < 0 == (bVar13 && SBORROW4(iVar8,param_3))) {
        *param_4 = (uint)(*(char *)(uVar12 + param_3 * iVar2) != '\0');
      }
      if (param_2 == (uint *)0x0) {
        iVar8 = FUN_002d5058(1,param_3,0);
        iVar3 = FUN_002c04cc();
        if (iVar3 < 0) goto LAB_00379272;
        uVar6 = param_1[4];
        iVar3 = *(int *)(iVar8 + 0x10);
        if (param_3 < 1) {
          return iVar8;
        }
      }
      else {
        uVar6 = *param_2;
        if ((((((uVar6 & 0xffff0000) != 0x42420000) || (uVar7 = param_2[6], (int)uVar7 < 1)) ||
             ((uVar10 = param_2[5], (int)uVar10 < 1 || ((param_2[4] == 0 || ((uVar6 & 0xfff) != 4)))
              ))) || (uVar7 != 1 && uVar10 != 1)) || (-1 < (int)(uVar6 << 0x11))) {
          FUN_002c04d0(0xfffffffb,s_cvPreprocessVarType_004747b0,
                       "var index array should be continuous 1-dimensional integer vector",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                       ,0x217);
          return 0;
        }
        iVar11 = uVar7 + uVar10 + -1;
        if (param_3 < iVar11) {
          FUN_002c04d0(0xffffff37,s_cvPreprocessVarType_004747b0,"var index array is too large",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                       ,0x219);
          return 0;
        }
        iVar8 = FUN_002d5058(1,iVar11,0);
        iVar3 = FUN_002c04cc();
        if (iVar3 < 0) {
LAB_00379272:
          FUN_002c04d0(0xffffffff,s_cvPreprocessVarType_004747b0,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                       ,0x21e);
          return iVar8;
        }
        uVar6 = param_1[4];
        iVar3 = *(int *)(iVar8 + 0x10);
        param_3 = iVar11;
      }
      iVar9 = 0;
      iVar11 = iVar3;
      do {
        pcVar1 = (char *)(uVar6 + iVar9);
        iVar9 = iVar9 + iVar2;
        iVar4 = iVar11 + 1;
        *(bool *)iVar11 = *pcVar1 != '\0';
        iVar11 = iVar4;
      } while (iVar3 + param_3 != iVar4);
      return iVar8;
    }
    uVar5 = 0xfffffffb;
  }
  FUN_002c04d0(uVar5,s_cvPreprocessVarType_004747b0,"Invalid or absent var_type array",
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
               ,0x201);
  return 0;
}

