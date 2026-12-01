
void FUN_000ec5a0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  uint in_fpscr;
  float fVar24;
  float fVar25;
  float fVar26;
  void *local_64;
  void *local_58;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  
  uVar15 = *(uint *)(param_1 + 0x25f8);
  local_64 = (void *)((void *)0x0);
  if (0x6666666 < (int)uVar15) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  uVar20 = uVar15 * 0x14;
  if (uVar20 == 0) {
    puVar16 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25f4));
  }
  else {
    if (0x3fffffff < uVar20) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    local_64 = (void *)((void *)FUN_000e5378((int)(uVar15 * 0x50)));
    uVar14 = *(uint *)(param_1 + 0x25f8);
    puVar16 = (undefined4 *)(*(undefined4 **)(param_1 + 0x25f4));
    if (uVar15 != uVar14) {
      if (0x6666666 < (int)uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_000e5344();
      }
      uVar15 = uVar14 * 0x14;
      if (uVar20 != uVar15) {
        if (local_64 != (void *)0x0) {
          free(*(void **)((int)local_64 + -4));
        }
        if (uVar15 == 0) {
          local_64 = (void *)((void *)0x0);
          uVar15 = uVar14;
        }
        else {
          if (0x3fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_000e5344();
          }
          local_64 = (void *)((void *)FUN_000e5378((int)(uVar14 * 0x50)));
          uVar15 = uVar14;
        }
        goto LAB_000ec624;
      }
    }
    uVar15 = uVar14;
  }
LAB_000ec624:
  if (0 < (int)uVar15) {
    iVar22 = 0;
    iVar23 = 0;
    iVar17 = (int)local_64 + 0x44;
    puVar18 = (undefined4 *)(puVar16);
    do {
      if ((int)uVar15 < 9) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        puVar8 = (undefined4 *)(puVar18);
        iVar10 = iVar17;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar10);
          *(undefined4 *)(iVar10 + -0x44) = *puVar8;
          *(undefined4 *)(iVar10 + -0x40) = puVar8[0x14];
          *(undefined4 *)(iVar10 + -0x3c) = puVar8[0x28];
          *(undefined4 *)(iVar10 + -0x38) = puVar8[0x3c];
          *(undefined4 *)(iVar10 + -0x34) = puVar8[0x50];
          *(undefined4 *)(iVar10 + -0x30) = puVar8[100];
          *(undefined4 *)(iVar10 + -0x2c) = puVar8[0x78];
          *(undefined4 *)(iVar10 + -0x28) = puVar8[0x8c];
          puVar8 = (undefined4 *)(puVar8 + 0xa0);
          iVar10 = iVar10 + 0x20;
        } while (iVar7 != (uVar15 - 9 & 0xfffffff8) + 8);
      }
      puVar8 = (undefined4 *)((undefined4 *)((int)local_64 + (iVar22 + iVar7) * 4));
      puVar11 = (undefined4 *)(puVar16 + iVar23 + iVar7 * 0x14);
      do {
        iVar7 = iVar7 + 1;
        *puVar8 = *puVar11;
        puVar8 = (undefined4 *)(puVar8 + 1);
        puVar11 = (undefined4 *)(puVar11 + 0x14);
      } while (iVar7 < (int)uVar15);
      iVar23 = iVar23 + 1;
      iVar22 = iVar22 + uVar15;
      puVar18 = (undefined4 *)(puVar18 + 1);
      iVar17 = iVar17 + uVar15 * 4;
    } while (iVar23 != 0x14);
  }
  pfVar5 = (float *)((float *)FUN_000e5378((int)(0x50)));
  fVar24 = BITCAST(float, VCVT_S32_TO_F32(uVar15,(byte)(in_fpscr >> 0x16) & 3));
  iVar17 = (int)local_64 + 0x78;
  pfVar9 = (float *)(pfVar5);
  do {
    fVar26 = *(float *)(iVar17 + -0x78);
    if (1 < (int)uVar15) {
      if ((int)uVar15 < 10) {
        iVar22 = 1;
      }
      else {
        iVar22 = 1;
        iVar23 = iVar17;
        do {
          pfVar12 = (float *)((float *)(iVar23 + -0x74));
          iVar22 = iVar22 + 8;
          pfVar19 = (float *)((float *)(iVar23 + -0x70));
          pfVar21 = (float *)((float *)(iVar23 + -0x6c));
          pfVar13 = (float *)((float *)(iVar23 + -0x68));
          pfVar1 = (float *)((float *)(iVar23 + -100));
          pfVar2 = (float *)((float *)(iVar23 + -0x60));
          pfVar3 = (float *)((float *)(iVar23 + -0x5c));
          pfVar4 = (float *)((float *)(iVar23 + -0x58));
          HintPreloadData(iVar23);
          iVar23 = iVar23 + 0x20;
          fVar26 = fVar26 + *pfVar12 + *pfVar19 + *pfVar21 + *pfVar13 + *pfVar1 + *pfVar2 + *pfVar3
                   + *pfVar4;
        } while ((uVar15 - 10 & 0xfffffff8) + 9 != iVar22);
      }
      pfVar12 = (float *)((float *)(iVar17 + -0x78 + iVar22 * 4));
      do {
        fVar25 = *pfVar12;
        pfVar12 = (float *)(pfVar12 + 1);
        iVar22 = iVar22 + 1;
        fVar26 = fVar26 + fVar25;
      } while (iVar22 < (int)uVar15);
    }
    iVar17 = iVar17 + uVar15 * 4;
    *pfVar9 = fVar26 / fVar24;
    pfVar9 = (float *)(pfVar9 + 1);
  } while (pfVar5 + 0x14 != pfVar9);
  pvVar6 = (void *)(malloc(0x60));
  if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  uVar20 = (uint)pvVar6 & 0xfffffff0;
  pfVar19 = (float *)((float *)(uVar20 + 0x10));
  *(void **)(uVar20 + 0xc) = (void *)(pvVar6);
  pfVar9 = (float *)(pfVar5);
  pfVar12 = (float *)(pfVar19);
  do {
    pfVar21 = (float *)(pfVar12 + 1);
    *pfVar12 = *pfVar9;
    pfVar9 = (float *)(pfVar9 + 1);
    pfVar12 = (float *)(pfVar21);
  } while (pfVar21 != (float *)(uVar20 + 0x60));
  if (uVar15 * 0x14 == 0) {
    local_58 = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < uVar15 * 0x14) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    pvVar6 = (void *)(malloc(uVar15 * 0x50 + 0x10));
    if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000e5344();
    }
    local_58 = (void *)((void *)(((uint)pvVar6 & 0xfffffff0) + 0x10));
    *(void **)(((uint)pvVar6 & 0xfffffff0) + 0xc) = (void *)(pvVar6);
    memcpy(local_58,local_64,uVar15 * 0x50);
  }
  if (0 < (int)uVar15) {
    iVar17 = (int)local_58 + 0x50;
    iVar22 = 0;
    pfVar9 = (float *)(pfVar19);
    do {
      if ((int)uVar15 < 9) {
        iVar23 = 0;
      }
      else {
        iVar23 = 0;
        iVar7 = iVar17;
        do {
          iVar23 = iVar23 + 8;
          *(float *)(iVar7 + -0x50) = *(float *)(iVar7 + -0x50) - *pfVar9;
          HintPreloadData(iVar7);
          *(float *)(iVar7 + -0x4c) = *(float *)(iVar7 + -0x4c) - *pfVar9;
          *(float *)(iVar7 + -0x48) = *(float *)(iVar7 + -0x48) - *pfVar9;
          *(float *)(iVar7 + -0x44) = *(float *)(iVar7 + -0x44) - *pfVar9;
          *(float *)(iVar7 + -0x40) = *(float *)(iVar7 + -0x40) - *pfVar9;
          *(float *)(iVar7 + -0x3c) = *(float *)(iVar7 + -0x3c) - *pfVar9;
          *(float *)(iVar7 + -0x38) = *(float *)(iVar7 + -0x38) - *pfVar9;
          *(float *)(iVar7 + -0x34) = *(float *)(iVar7 + -0x34) - *pfVar9;
          iVar7 = iVar7 + 0x20;
        } while (iVar23 != (uVar15 - 9 & 0xfffffff8) + 8);
      }
      pfVar12 = (float *)((float *)((int)local_58 + (iVar22 + iVar23) * 4));
      do {
        iVar23 = iVar23 + 1;
        *pfVar12 = *pfVar12 - *pfVar9;
        pfVar12 = (float *)(pfVar12 + 1);
      } while (iVar23 < (int)uVar15);
      pfVar9 = (float *)(pfVar9 + 1);
      iVar22 = iVar22 + uVar15;
      iVar17 = iVar17 + uVar15 * 4;
    } while (pfVar9 != pfVar21);
  }
  fVar24 = BITCAST(float, VCVT_S32_TO_F32(uVar15 - 1,(byte)(in_fpscr >> 0x16) & 3));
  pvVar6 = (void *)((void *)FUN_000e5378((int)(0x640)));
  memset(pvVar6,0,0x640);
  if (uVar15 != 0) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0x14;
    local_40 = 0x14;
    local_3c = uVar15;
    FUN_000e88d8((uint *)(&local_3c),(uint *)(&local_44),(uint *)(&local_40),(int)(1));
    local_38 = local_3c * local_44;
    local_34 = local_3c * local_40;
    FUN_000e8c2c(1.0,(uint)(0x14),(uint)(0x14),(uint)(uVar15),(int)((int)local_58),(int)(uVar15),(int)((int)local_58),(int)(uVar15),(int)((int)pvVar6),(int)(0x14),
                 (uint *)(&local_4c));
    if (local_4c != 0) {
      free(*(void **)(local_4c - 4));
    }
    if (local_48 != 0) {
      free(*(void **)(local_48 + -4));
    }
  }
  iVar23 = 0;
  iVar17 = (int)pvVar6 + 0x2c;
  iVar22 = param_1 + 0x26dc;
  do {
    iVar23 = iVar23 + 8;
    HintPreloadData(iVar17);
    HintPreloadData(iVar22);
    *(float *)(iVar22 + -0x2c) = *(float *)(iVar17 + -0x2c) / fVar24;
    *(float *)(iVar22 + -0x28) = *(float *)(iVar17 + -0x28) / fVar24;
    *(float *)(iVar22 + -0x24) = *(float *)(iVar17 + -0x24) / fVar24;
    *(float *)(iVar22 + -0x20) = *(float *)(iVar17 + -0x20) / fVar24;
    *(float *)(iVar22 + -0x1c) = *(float *)(iVar17 + -0x1c) / fVar24;
    *(float *)(iVar22 + -0x18) = *(float *)(iVar17 + -0x18) / fVar24;
    *(float *)(iVar22 + -0x14) = *(float *)(iVar17 + -0x14) / fVar24;
    *(float *)(iVar22 + -0x10) = *(float *)(iVar17 + -0x10) / fVar24;
    iVar17 = iVar17 + 0x20;
    iVar22 = iVar22 + 0x20;
  } while (iVar23 != 0x188);
  pfVar12 = (float *)((float *)((int)pvVar6 + 0x620));
  pfVar9 = (float *)((float *)(param_1 + 0x2cd0));
  do {
    fVar26 = *pfVar12;
    pfVar12 = (float *)(pfVar12 + 1);
    *pfVar9 = fVar26 / fVar24;
    pfVar9 = (float *)(pfVar9 + 1);
  } while (pfVar12 != (float *)((int)pvVar6 + 0x640));
  free(*(void **)((int)pvVar6 + -4));
  FUN_000ec290((void *)((void *)(param_1 + 0x26b0)),(int)(param_1 + 0x2cf0));
  iVar17 = *(int *)(param_1 + 0x25f8);
  pfVar12 = (float *)(*(float **)(param_1 + 0x25f4));
  pfVar9 = (float *)((float *)(param_1 + 0x2660));
  fVar24 = BITCAST(float, VCVT_S32_TO_F32(iVar17,(byte)(in_fpscr >> 0x16) & 3));
  pfVar21 = (float *)(pfVar12 + 0x14);
  do {
    fVar26 = *pfVar12;
    if (1 < iVar17) {
      pfVar13 = (float *)(pfVar12);
      do {
        pfVar13 = (float *)(pfVar13 + 0x14);
        fVar26 = fVar26 + *pfVar13;
      } while (pfVar12 + iVar17 * 0x14 + -0x14 != pfVar13);
    }
    pfVar12 = (float *)(pfVar12 + 1);
    *pfVar9 = fVar26 / fVar24;
    pfVar9 = (float *)(pfVar9 + 1);
  } while (pfVar21 != pfVar12);
  if (local_58 != (void *)0x0) {
    free(*(void **)((int)local_58 + -4));
  }
  if (pfVar19 != (float *)0x0) {
    free(*(void **)(uVar20 + 0xc));
  }
  if (pfVar5 != (float *)0x0) {
    free(BITCAST(void *, pfVar5[-1]));
  }
  if (local_64 != (void *)0x0) {
    free(*(void **)((int)local_64 + -4));
  }
  return;
}

