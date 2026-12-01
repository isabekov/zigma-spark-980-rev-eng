// rea decompile_all
// name: FUN_00378d80
// address: 0x378d80
// body: available
// range: 0x378d80-0x378ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00378d80(uint *param_1,size_t param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t *psVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  size_t sVar10;
  int *piVar11;
  size_t __nmemb;
  int *piVar12;
  int iVar13;
  int *__base;
  int local_2c [2];
  
  local_2c[0] = 0;
  if ((((param_1 == (uint *)0x0) || (uVar6 = *param_1, (uVar6 & 0xffff0000) != 0x42420000)) ||
      (uVar8 = param_1[6], (int)uVar8 < 1)) ||
     ((uVar7 = param_1[5], (int)uVar7 < 1 || (piVar11 = (int *)param_1[4], piVar11 == (int *)0x0))))
  {
    FUN_002c04d0(0xfffffffb,s_cvPreprocessIndexArray_004747c4,"Invalid index array",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                 ,0x196);
  }
  else if (uVar8 == 1 || uVar7 == 1) {
    iVar3 = uVar8 + uVar7;
    uVar8 = uVar6 & 0xfff;
    __nmemb = iVar3 - 1;
    if ((int)(uVar6 << 0x11) < 0) {
      iVar13 = 1;
    }
    else {
      iVar13 = __aeabi_idiv(param_1[1],((int)uVar8 >> 3) + 1 << (0xba50U >> ((uVar6 & 7) << 1) & 3))
      ;
    }
    if (uVar8 < 2) {
      if (__nmemb != param_2) {
        FUN_002c04d0(0xffffff2f,s_cvPreprocessIndexArray_004747c4,
                     "Component mask should contain as many elements as the total number of input variables"
                     ,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x1aa);
        goto LAB_00378dba;
      }
      iVar9 = 0;
      iVar3 = 0;
      iVar4 = 0;
      do {
        pcVar2 = (char *)((int)piVar11 + iVar9);
        iVar4 = iVar4 + 1;
        iVar9 = iVar9 + iVar13;
        if (*pcVar2 != '\0') {
          iVar3 = iVar3 + 1;
        }
      } while (iVar4 < (int)__nmemb);
      if (iVar3 == 0) {
        FUN_002c04d0(0xffffff2d,s_cvPreprocessIndexArray_004747c4,
                     "No components/input_variables is selected!",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x1b0);
        goto LAB_00378dba;
      }
      local_2c[0] = FUN_002d5058(1,iVar3,4);
      iVar3 = FUN_002c04cc();
      if (-1 < iVar3) {
        iVar3 = 0;
        sVar10 = 0;
        psVar5 = *(size_t **)(local_2c[0] + 0x10);
        do {
          pcVar2 = (char *)((int)piVar11 + iVar3);
          iVar3 = iVar3 + iVar13;
          if (*pcVar2 != '\0') {
            *psVar5 = sVar10;
            psVar5 = psVar5 + 1;
          }
          sVar10 = sVar10 + 1;
        } while (sVar10 != __nmemb);
        goto LAB_00378dba;
      }
    }
    else {
      if (uVar8 != 4) {
        FUN_002c04d0(0xffffff2e,s_cvPreprocessIndexArray_004747c4,
                     "Unsupported index array data type (it should be 8uC1, 8sC1 or 32sC1)",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x1c7);
        goto LAB_00378dba;
      }
      if ((int)param_2 < (int)__nmemb) {
        FUN_002c04d0(0xffffff2d,s_cvPreprocessIndexArray_004747c4,
                     "index array may not contain more elements than the total number of input variables"
                     ,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                     ,0x1b7);
        goto LAB_00378dba;
      }
      local_2c[0] = FUN_002d5058(1,__nmemb,4);
      iVar4 = FUN_002c04cc();
      if (-1 < iVar4) {
        __base = *(int **)(local_2c[0] + 0x10);
        piVar12 = __base + -1;
        do {
          iVar4 = *piVar11;
          piVar11 = piVar11 + iVar13;
          piVar12 = piVar12 + 1;
          *piVar12 = iVar4;
        } while (piVar12 != __base + iVar3 + 0x3ffffffe);
        qsort(__base,__nmemb,4,(__compar_fn_t)&LAB_00378bc8_1);
        if ((*__base < 0) || ((int)param_2 <= __base[iVar3 + 0x3ffffffe])) {
          FUN_002c04d0(0xffffff2d,s_cvPreprocessIndexArray_004747c4,
                       "the index array elements are out of range",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                       ,0x1dc);
        }
        else if ((param_3 != 0) && (__nmemb != 1)) {
          if (*__base < __base[1]) {
            do {
              piVar11 = __base + 1;
              if (piVar12 == piVar11) goto LAB_00378dba;
              piVar1 = __base + 2;
              __base = piVar11;
            } while (*piVar11 < *piVar1);
          }
          FUN_002c04d0(0xfffffffb,s_cvPreprocessIndexArray_004747c4,
                       "There are duplicated index array elements",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                       ,0x1e2);
        }
        goto LAB_00378dba;
      }
    }
    FUN_002c04d0(0xffffffff,s_cvPreprocessIndexArray_004747c4,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                 ,0x1ca);
  }
  else {
    FUN_002c04d0(0xffffff37,s_cvPreprocessIndexArray_004747c4,
                 "the index array must be 1-dimensional",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/inner_functions.cpp"
                 ,0x199);
  }
LAB_00378dba:
  iVar3 = FUN_002c04cc();
  if (iVar3 < 0) {
    FUN_002d389c(local_2c);
    return local_2c[0];
  }
  return local_2c[0];
}

