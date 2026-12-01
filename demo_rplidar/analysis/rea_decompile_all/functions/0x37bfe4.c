// rea decompile_all
// name: FUN_0037bfe4
// address: 0x37bfe4
// body: available
// range: 0x37bfe4-0x37c589 inclusive
// range: 0x37c614-0x37c93b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037bfe4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  undefined1 auStack_38 [4];
  int local_34;
  uint *local_2c;
  uint *local_24;
  
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"is_classifier");
  bVar15 = false;
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 7) == 1) {
      bVar15 = puVar1[2] != 0;
    }
    else if ((*puVar1 & 7) == 2) {
      iVar2 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
      bVar15 = iVar2 != 0;
    }
    else {
      bVar15 = true;
    }
  }
  *(bool *)(param_1 + 0x22) = bVar15;
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"var_all");
  if (puVar1 == (uint *)0x0) {
    uVar10 = 0;
  }
  else if ((*puVar1 & 7) == 1) {
    uVar10 = puVar1[2];
  }
  else if ((*puVar1 & 7) == 2) {
    uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    uVar10 = 0x7fffffff;
  }
  *(uint *)(param_1 + 8) = uVar10;
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"var_count");
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 7) == 1) {
      uVar10 = puVar1[2];
    }
    else if ((*puVar1 & 7) == 2) {
      uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0x7fffffff;
    }
  }
  *(uint *)(param_1 + 0xc) = uVar10;
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"cat_var_count");
  uVar10 = 0;
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 7) == 1) {
      uVar10 = puVar1[2];
    }
    else if ((*puVar1 & 7) == 2) {
      uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0x7fffffff;
    }
  }
  *(uint *)(param_1 + 0x18) = uVar10;
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"ord_var_count");
  uVar10 = 0;
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 7) == 1) {
      uVar10 = puVar1[2];
    }
    else if ((*puVar1 & 7) == 2) {
      uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
    }
    else {
      uVar10 = 0x7fffffff;
    }
  }
  *(uint *)(param_1 + 0x14) = uVar10;
  iVar2 = FUN_002f8f4c(param_2,param_3,"training_params");
  if (iVar2 != 0) {
    puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"use_surrogates");
    if (puVar1 == (uint *)0x0) {
LAB_0037c106:
      bVar15 = true;
    }
    else if ((*puVar1 & 7) == 1) {
      bVar15 = puVar1[2] != 0;
    }
    else {
      if ((*puVar1 & 7) != 2) goto LAB_0037c106;
      iVar12 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
      bVar15 = iVar12 != 0;
    }
    *(bool *)(param_1 + 0x80) = bVar15;
    if (*(char *)(param_1 + 0x22) == '\0') {
      puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"regression_accuracy");
      if (puVar1 == (uint *)0x0) {
        fVar16 = 0.0;
      }
      else if ((*puVar1 & 7) == 1) {
        fVar16 = (float)VectorSignedToFloat(puVar1[2],(byte)(in_fpscr >> 0x16) & 3);
      }
      else if ((*puVar1 & 7) == 2) {
        fVar16 = (float)*(double *)(puVar1 + 2);
      }
      else {
        fVar16 = INFINITY;
      }
      *(float *)(param_1 + 0x84) = fVar16;
    }
    else {
      puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"max_categories");
      uVar10 = 0;
      if (puVar1 != (uint *)0x0) {
        if ((*puVar1 & 7) == 1) {
          uVar10 = puVar1[2];
        }
        else if ((*puVar1 & 7) == 2) {
          uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          uVar10 = 0x7fffffff;
        }
      }
      *(uint *)(param_1 + 0x70) = uVar10;
    }
    puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"max_depth");
    uVar10 = 0;
    if (puVar1 != (uint *)0x0) {
      if ((*puVar1 & 7) == 1) {
        uVar10 = puVar1[2];
      }
      else if ((*puVar1 & 7) == 2) {
        uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar10 = 0x7fffffff;
      }
    }
    *(uint *)(param_1 + 0x74) = uVar10;
    puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"min_sample_count");
    uVar10 = 0;
    if (puVar1 != (uint *)0x0) {
      if ((*puVar1 & 7) == 1) {
        uVar10 = puVar1[2];
      }
      else if ((*puVar1 & 7) == 2) {
        uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar10 = 0x7fffffff;
      }
    }
    *(uint *)(param_1 + 0x78) = uVar10;
    puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"cross_validation_folds");
    if (puVar1 == (uint *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
    }
    else {
      if ((*puVar1 & 7) == 1) {
        uVar10 = puVar1[2];
LAB_0037c332:
        *(uint *)(param_1 + 0x7c) = uVar10;
        if ((int)uVar10 < 2) goto LAB_0037c21c;
      }
      else {
        if ((*puVar1 & 7) == 2) {
          uVar10 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
          goto LAB_0037c332;
        }
        *(undefined4 *)(param_1 + 0x7c) = 0x7fffffff;
      }
      puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"use_1se_rule");
      bVar15 = false;
      if (puVar1 != (uint *)0x0) {
        if ((*puVar1 & 7) == 1) {
          bVar15 = puVar1[2] != 0;
        }
        else if ((*puVar1 & 7) == 2) {
          iVar12 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
          bVar15 = iVar12 != 0;
        }
        else {
          bVar15 = true;
        }
      }
      *(bool *)(param_1 + 0x81) = bVar15;
      puVar1 = (uint *)FUN_002f8f4c(param_2,iVar2,"truncate_pruned_tree");
      bVar15 = false;
      if (puVar1 != (uint *)0x0) {
        if ((*puVar1 & 7) == 1) {
          bVar15 = puVar1[2] != 0;
        }
        else if ((*puVar1 & 7) == 2) {
          iVar12 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
          bVar15 = iVar12 != 0;
        }
        else {
          bVar15 = true;
        }
      }
      *(bool *)(param_1 + 0x82) = bVar15;
    }
LAB_0037c21c:
    uVar3 = FUN_002f8f4c(param_2,iVar2,"priors");
    puVar1 = (uint *)FUN_002fdc2c(param_2,uVar3,0);
    *(uint **)(param_1 + 0x68) = puVar1;
    if (puVar1 != (uint *)0x0) {
      if (((((*puVar1 & 0xffff0000) != 0x42420000) || ((int)puVar1[6] < 1)) || ((int)puVar1[5] < 1))
         || (puVar1[4] == 0)) {
        FUN_002c04d0(0xffffff2c,s_CvDTreeTrainData__read_params_00474844,
                     "priors must stored as a matrix",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x56c);
        return;
      }
      uVar3 = FUN_002d5078();
      *(undefined4 *)(param_1 + 0x6c) = uVar3;
    }
  }
  uVar3 = FUN_002f8f4c(param_2,param_3,"var_idx");
  uVar3 = FUN_002fdc2c(param_2,uVar3,0);
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  iVar2 = FUN_002c04cc();
  if (iVar2 < 0) {
    FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0x571);
    return;
  }
  puVar1 = *(uint **)(param_1 + 0x60);
  if (puVar1 == (uint *)0x0) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    if ((((*puVar1 & 0xffff0000) != 0x42420000) || (uVar10 = puVar1[6], (int)uVar10 < 1)) ||
       ((uVar9 = puVar1[5], (int)uVar9 < 1 || ((puVar1[4] == 0 || (uVar10 != 1 && uVar9 != 1)))))) {
LAB_0037c2ba:
      FUN_002c04d0(0xffffff2c,s_CvDTreeTrainData__read_params_00474844,
                   "var_idx (if exist) must be valid 1d integer vector containing <var_count> elements"
                   ,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                   ,0x579);
      return;
    }
    iVar12 = 0;
    iVar2 = uVar10 + uVar9 + -1;
    if ((iVar2 != *(int *)(param_1 + 0xc)) || ((*puVar1 & 0xfff) != 4)) goto LAB_0037c2ba;
    puVar1 = (uint *)(puVar1[4] - 4);
    do {
      puVar1 = puVar1 + 1;
      iVar12 = iVar12 + 1;
      if (*(uint *)(param_1 + 8) <= *puVar1) {
        FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__read_params_00474844,
                     "some of var_idx elements are out of range",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x57d);
        return;
      }
    } while (iVar12 != iVar2);
  }
  uVar3 = FUN_002d5058(1,iVar2 + 2,4);
  *(undefined4 *)(param_1 + 100) = uVar3;
  iVar2 = FUN_002c04cc();
  if (iVar2 < 0) {
    FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                 ,0x581);
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  puVar1 = (uint *)FUN_002f8f4c(param_2,param_3,"var_type");
  if (puVar1 != (uint *)0x0) {
    if ((*puVar1 & 7) == 1) {
      if (*(int *)(param_1 + 0xc) == 1) {
        iVar12 = *(int *)(param_1 + 100);
        iVar2 = *(int *)(param_1 + 0x14);
        iVar6 = *(int *)(param_1 + 0x18);
        piVar4 = *(int **)(iVar12 + 0x10);
        if (puVar1[2] == 0) {
          *(int *)(param_1 + 0x14) = iVar2 + -1;
        }
        else {
          *(int *)(param_1 + 0x18) = iVar6 + 1;
          iVar2 = iVar6;
        }
        *piVar4 = iVar2;
        iVar2 = *(int *)(param_1 + 0xc);
        goto LAB_0037c634;
      }
    }
    else if (((*puVar1 & 7) == 5) && (*(int *)(puVar1[2] + 0x18) == *(int *)(param_1 + 0xc))) {
      FUN_002db5a8(puVar1[2],auStack_38,0);
      iVar2 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        if ((*local_2c & 7) == 1) {
          iVar12 = 0;
          uVar10 = local_2c[2];
          while ((uVar10 & 0xfffffffe) == 0) {
            iVar14 = iVar12 * 4;
            iVar13 = *(int *)(param_1 + 0x14);
            iVar2 = *(int *)(param_1 + 0x18);
            iVar6 = *(int *)(*(int *)(param_1 + 100) + 0x10);
            if (uVar10 == 0) {
              *(int *)(param_1 + 0x14) = iVar13 + -1;
              iVar2 = iVar13;
            }
            else {
              *(int *)(param_1 + 0x18) = iVar2 + 1;
            }
            iVar12 = iVar12 + 1;
            *(int *)(iVar6 + iVar14) = iVar2;
            local_2c = (uint *)(*(int *)(local_34 + 0x1c) + (int)local_2c);
            if (local_24 <= local_2c) {
              FUN_002db6e0(auStack_38,1);
            }
            iVar2 = *(int *)(param_1 + 0xc);
            if (iVar2 <= iVar12) goto LAB_0037c7a4;
            if ((*local_2c & 7) != 1) break;
            uVar10 = local_2c[2];
          }
        }
        FUN_002c04d0(0xffffff2c,s_CvDTreeTrainData__read_params_00474844,
                     "var_type must exist and be a sequence of 0\'s and 1\'s",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x595);
        return;
      }
LAB_0037c7a4:
      iVar12 = *(int *)(param_1 + 100);
LAB_0037c634:
      *(undefined4 *)(*(int *)(iVar12 + 0x10) + iVar2 * 4) = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(param_1 + 0x14) = ~*(uint *)(param_1 + 0x14);
      if ((0 < *(int *)(param_1 + 0x18)) || (*(char *)(param_1 + 0x22) != '\0')) {
        uVar3 = FUN_002f8f4c(param_2,param_3,"cat_count");
        uVar3 = FUN_002fdc2c(param_2,uVar3,0);
        *(undefined4 *)(param_1 + 0x44) = uVar3;
        iVar2 = FUN_002c04cc();
        if (iVar2 < 0) {
          FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x5a2);
          return;
        }
        uVar3 = FUN_002f8f4c(param_2,param_3,"cat_map");
        uVar3 = FUN_002fdc2c(param_2,uVar3,0);
        *(undefined4 *)(param_1 + 0x4c) = uVar3;
        iVar2 = FUN_002c04cc();
        if (iVar2 < 0) {
          FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x5a3);
          return;
        }
        puVar1 = *(uint **)(param_1 + 0x44);
        if (((((puVar1 == (uint *)0x0) || ((*puVar1 & 0xffff0000) != 0x42420000)) ||
             (uVar10 = puVar1[6], (int)uVar10 < 1)) ||
            ((uVar9 = puVar1[5], (int)uVar9 < 1 || (puVar1[4] == 0)))) ||
           (((((puVar7 = *(uint **)(param_1 + 0x4c), puVar7 == (uint *)0x0 ||
               (((*puVar7 & 0xffff0000) != 0x42420000 || ((int)puVar7[6] < 1)))) ||
              ((int)puVar7[5] < 1)) ||
             ((puVar7[4] == 0 || (((uVar9 != 1 && (uVar10 != 1)) || ((*puVar1 & 0xfff) != 4)))))) ||
            ((iVar2 = uVar10 + uVar9 + -1,
             iVar2 != *(int *)(param_1 + 0x18) + (uint)*(byte *)(param_1 + 0x22) ||
             (((puVar7[6] != 1 && (puVar7[5] != 1)) || ((*puVar7 & 0xfff) != 4)))))))) {
          FUN_002c04d0(0xffffff2c,s_CvDTreeTrainData__read_params_00474844,
                       "Both cat_count and cat_map must exist and be valid 1d integer vectors of an appropriate size"
                       ,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x5ac);
          return;
        }
        uVar3 = FUN_002d5058(1);
        *(undefined4 *)(param_1 + 0x48) = uVar3;
        iVar12 = FUN_002c04cc();
        if (iVar12 < 0) {
          FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x5b0);
          return;
        }
        iVar13 = *(int *)(param_1 + 0x48);
        iVar12 = 0;
        iVar6 = 0;
        iVar14 = *(int *)(param_1 + 0x44);
        **(undefined4 **)(iVar13 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x10) = 1;
        do {
          iVar11 = iVar6 * 4;
          iVar5 = *(int *)(*(int *)(iVar14 + 0x10) + iVar6 * 4);
          iVar6 = iVar6 + 1;
          iVar12 = iVar12 + iVar5;
          if (iVar5 < 1) {
            FUN_002c04d0(0xffffff2d,s_CvDTreeTrainData__read_params_00474844,
                         "some of cat_count elements are out of range",
                         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                         ,0x5b8);
            return;
          }
          iVar8 = *(int *)(param_1 + 0x10);
          if (*(int *)(param_1 + 0x10) < iVar5) {
            iVar8 = iVar5;
          }
          *(int *)(param_1 + 0x10) = iVar8;
          *(int *)(*(int *)(iVar13 + 0x10) + iVar11 + 4) = iVar12;
        } while (iVar6 < iVar2);
        if (iVar12 != *(int *)(*(int *)(param_1 + 0x4c) + 0x18) +
                      *(int *)(*(int *)(param_1 + 0x4c) + 0x14) + -1) {
          FUN_002c04d0(0xffffff37,s_CvDTreeTrainData__read_params_00474844,
                       "cat_map vector length is not equal to the total number of categories in all categorical vars"
                       ,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                       ,0x5bf);
          return;
        }
      }
      if (*(int *)(param_1 + 0x10) < 0x22) {
        iVar12 = 0x1c;
        iVar2 = 0x10000;
      }
      else {
        iVar12 = (*(int *)(param_1 + 0x10) + -0x21 >> 5) * 4 + 0x1c;
        iVar2 = iVar12;
        if (iVar12 < 0x3c0) {
          iVar2 = 0x3c0;
        }
        if (iVar2 < 0xfc00) {
          iVar2 = 0x10000;
        }
        else {
          iVar2 = iVar2 + 0x400;
        }
      }
      uVar3 = FUN_002d9e18(iVar2);
      *(undefined4 *)(param_1 + 0x8c) = uVar3;
      iVar2 = FUN_002c04cc();
      if (iVar2 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x5c7);
        return;
      }
      uVar3 = FUN_002dd2f0(0,0x40,0x78,*(undefined4 *)(param_1 + 0x8c));
      *(undefined4 *)(param_1 + 0x98) = uVar3;
      iVar2 = FUN_002c04cc();
      if (iVar2 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x5c9);
        return;
      }
      uVar3 = FUN_002dd2f0(0,0x40,iVar12,*(undefined4 *)(param_1 + 0x8c));
      *(undefined4 *)(param_1 + 0x9c) = uVar3;
      iVar2 = FUN_002c04cc();
      if (iVar2 < 0) {
        FUN_002c04d0(0xffffffff,s_CvDTreeTrainData__read_params_00474844,"Inner function failed.",
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
                     ,0x5cb);
        return;
      }
      return;
    }
  }
  FUN_002c04d0(0xffffff2c,s_CvDTreeTrainData__read_params_00474844,
               "var_type must exist and be a sequence of 0\'s and 1\'s",
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/tree.cpp"
               ,0x58d);
  return;
}

