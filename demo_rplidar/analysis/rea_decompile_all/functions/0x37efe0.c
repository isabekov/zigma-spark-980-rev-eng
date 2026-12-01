// rea decompile_all
// name: FUN_0037efe0
// address: 0x37efe0
// body: available
// range: 0x37efe0-0x37f3c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0037efe0(int param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  uint *local_48;
  int local_44;
  uint *local_3c;
  uint *local_34;
  
  if ((param_3 == (uint *)0x0) || ((*param_3 & 7) != 6)) {
    FUN_002c04d0(0xffffff2c,s_CvDTree__read_split_004748a4,
                 "some of the splits are not stored properly",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0xf51);
    return (uint *)0x0;
  }
  puVar2 = (uint *)FUN_002f8f4c(param_2,param_3,&DAT_00413868);
  if (puVar2 == (uint *)0x0) {
LAB_0037f2de:
    FUN_002c04d0(0xffffff2d,s_CvDTree__read_split_004748a4,"Split variable index is out of range",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0xf55);
    return (uint *)0x0;
  }
  if ((*puVar2 & 7) == 1) {
    uVar8 = puVar2[2];
  }
  else if ((*puVar2 & 7) == 2) {
    uVar8 = VectorFloatToSigned(*(undefined8 *)(puVar2 + 2),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar8 = 0x7fffffff;
  }
  if (*(uint *)(*(int *)(param_1 + 0x10) + 0xc) <= uVar8) goto LAB_0037f2de;
  iVar3 = FUN_0037ebc8(*(int *)(param_1 + 0x10),uVar8);
  if (-1 < iVar3) {
    piVar9 = *(int **)(param_1 + 0x10);
    uVar10 = *(uint *)(*(int *)(piVar9[0x11] + 0x10) + iVar3 * 4);
    if (*(code **)(*piVar9 + 0x4c) == FUN_0037b08c + 1) {
      iVar3 = piVar9[0x27];
      local_48 = *(uint **)(iVar3 + 0x38);
      if (local_48 == (uint *)0x0) {
        FUN_002dddb0(iVar3,0,&local_48);
      }
      else {
        iVar6 = *(int *)(iVar3 + 0x3c);
        uVar5 = *local_48;
        *(uint *)(iVar3 + 0x38) = local_48[1];
        *local_48 = uVar5 & 0x3ffffff;
        *(int *)(iVar3 + 0x3c) = iVar6 + 1;
      }
      puVar2 = local_48;
      iVar3 = piVar9[4];
      *local_48 = uVar8;
      iVar6 = iVar3 + 0x1f;
      iVar3 = iVar3 + 0x3e;
      if (-1 < iVar6) {
        iVar3 = iVar6;
      }
      local_48[3] = 0;
      local_48[1] = 0x80000000;
      local_48[2] = 0;
      if (0 < iVar3 >> 5) {
        memset(local_48 + 5,0,(iVar3 >> 5) << 2);
      }
      puVar2[4] = 0;
    }
    else {
      puVar2 = (uint *)(**(code **)(*piVar9 + 0x4c))(0,piVar9,uVar8);
    }
    puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"in");
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"not_in");
      if (puVar4 == (uint *)0x0) goto LAB_0037f148;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((*puVar4 & 3) != 1) {
LAB_0037f148:
      FUN_002c04d0(0xffffff2c,s_CvDTree__read_split_004748a4,
                   "Either \'in\' or \'not_in\' tags should be inside a categorical split data",
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,0xf67);
      return puVar2;
    }
    if ((*puVar4 & 7) == 1) {
      uVar8 = puVar4[2];
      if (uVar10 <= uVar8) {
        FUN_002c04d0(0xffffff2d,s_CvDTree__read_split_004748a4,
                     "some of in/not_in elements are out of range",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0xf6d);
        return puVar2;
      }
      puVar2[((int)uVar8 >> 5) + 5] = 1 << (uVar8 & 0x1f) | puVar2[((int)uVar8 >> 5) + 5];
    }
    else {
      FUN_002db5a8(puVar4[2],&local_48,0);
      iVar3 = *(int *)(local_44 + 0x18);
      if (0 < iVar3) {
        uVar8 = local_3c[2];
        if (((*local_3c & 7) == 1) && (uVar8 < uVar10)) {
          iVar11 = 0;
          iVar6 = local_44;
          do {
            local_3c = (uint *)(*(int *)(iVar6 + 0x1c) + (int)local_3c);
            iVar11 = iVar11 + 1;
            puVar2[((int)uVar8 >> 5) + 5] = 1 << (uVar8 & 0x1f) | puVar2[((int)uVar8 >> 5) + 5];
            if (local_34 <= local_3c) {
              FUN_002db6e0(&local_48,1);
              iVar3 = *(int *)(local_44 + 0x18);
              iVar6 = local_44;
            }
            if (iVar3 <= iVar11) goto LAB_0037f10c;
            uVar8 = local_3c[2];
          } while (((*local_3c & 7) == 1) && (uVar8 < uVar10));
        }
        FUN_002c04d0(0xffffff2d,s_CvDTree__read_split_004748a4,
                     "some of in/not_in elements are out of range",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0xf7a);
        return puVar2;
      }
    }
LAB_0037f10c:
    if ((bVar1) && (iVar3 = (int)(uVar10 + 0x1f) >> 5, 0 < iVar3)) {
      puVar4 = puVar2 + 5;
      do {
        puVar7 = puVar4 + 1;
        *puVar4 = ~*puVar4;
        puVar4 = puVar7;
      } while (puVar7 != puVar2 + iVar3 + 5);
    }
    goto LAB_0037f114;
  }
  piVar9 = *(int **)(param_1 + 0x10);
  if (*(code **)(*piVar9 + 0x48) == (code *)&LAB_0037b02c_1) {
    iVar3 = piVar9[0x27];
    local_48 = *(uint **)(iVar3 + 0x38);
    if (local_48 == (uint *)0x0) {
      FUN_002dddb0(iVar3,0,&local_48);
    }
    else {
      uVar10 = *local_48;
      iVar6 = *(int *)(iVar3 + 0x3c);
      *(uint *)(iVar3 + 0x38) = local_48[1];
      *local_48 = uVar10 & 0x3ffffff;
      *(int *)(iVar3 + 0x3c) = iVar6 + 1;
    }
    *local_48 = uVar8;
    local_48[5] = 0;
    local_48[1] = 0x80000000;
    local_48[3] = 0;
    local_48[6] = 0;
    local_48[2] = 0;
    local_48[4] = 0;
    puVar2 = local_48;
  }
  else {
    puVar2 = (uint *)(**(code **)(*piVar9 + 0x48))(0,piVar9,uVar8,0);
  }
  puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"le");
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,&DAT_0040ce8c);
    puVar2[2] = 1;
    if (puVar4 != (uint *)0x0) goto LAB_0037f1ee;
    fVar12 = 0.0;
  }
  else {
LAB_0037f1ee:
    if ((*puVar4 & 7) == 1) {
      fVar12 = (float)VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
    }
    else if ((*puVar4 & 7) == 2) {
      fVar12 = (float)*(double *)(puVar4 + 2);
    }
    else {
      fVar12 = INFINITY;
    }
  }
  puVar2[5] = (uint)fVar12;
LAB_0037f114:
  puVar4 = (uint *)FUN_002f8f4c(param_2,param_3,"quality");
  if (puVar4 == (uint *)0x0) {
    fVar12 = 0.0;
  }
  else if ((*puVar4 & 7) == 1) {
    fVar12 = (float)VectorSignedToFloat(puVar4[2],(byte)(in_fpscr >> 0x16) & 3);
  }
  else if ((*puVar4 & 7) == 2) {
    fVar12 = (float)*(double *)(puVar4 + 2);
  }
  else {
    fVar12 = INFINITY;
  }
  puVar2[3] = (uint)fVar12;
  return puVar2;
}

