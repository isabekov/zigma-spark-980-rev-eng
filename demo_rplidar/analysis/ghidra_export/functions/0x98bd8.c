
undefined4 * FUN_00098bd8(float param_1,undefined4 *param_2,int *param_3)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 auStack_40 [3];
  
  FUN_00097e38((undefined4 *)(param_2),(int *)(param_3));
  ceres_24f8a8((undefined4 *)(auStack_40),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/parallel_calculator.cc"),
               (undefined4)(700));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_40)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"lines=",6);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_40));
  puVar6 = (undefined4 *)((undefined4 *)*param_2);
  puVar8 = (undefined4 *)((undefined4 *)param_2[1]);
  fVar11 = param_1 * 0.017453292;
  iVar4 = ((int)puVar8 - (int)puVar6 >> 2) * -0x55555555;
  if (0 < iVar4 >> 2) {
    puVar7 = (undefined4 *)(puVar6 + (iVar4 >> 2) * 0xc);
    do {
      HintPreloadData(puVar6 + 0xe);
      fVar10 = (fVar11 - BITCAST(float, puVar6[2]) * 0.017453292) + 3.1415927;
      if (fVar10 <= 6.2831855) {
        if (fVar10 < 0.0) {
          fVar9 = floorf(-fVar10 / 6.2831855);
          fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
        }
      }
      else {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) goto LAB_00098e5a;
      HintPreloadData(puVar6 + 0x11);
      fVar10 = (fVar11 - BITCAST(float, puVar6[5]) * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) {
        puVar6 = (undefined4 *)(puVar6 + 3);
        goto LAB_00098e5a;
      }
      HintPreloadData(puVar6 + 0x14);
      fVar10 = (fVar11 - BITCAST(float, puVar6[8]) * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) {
        puVar6 = (undefined4 *)(puVar6 + 6);
        goto LAB_00098e5a;
      }
      HintPreloadData(puVar6 + 0x17);
      fVar10 = (fVar11 - BITCAST(float, puVar6[0xb]) * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) {
        puVar6 = (undefined4 *)(puVar6 + 9);
        goto LAB_00098e5a;
      }
      puVar6 = (undefined4 *)(puVar6 + 0xc);
    } while (puVar7 != puVar6);
    iVar4 = ((int)puVar8 - (int)puVar7 >> 2) * -0x55555555;
    puVar6 = (undefined4 *)(puVar7);
  }
  if (iVar4 == 2) {
LAB_00099052:
    fVar10 = (fVar11 - BITCAST(float, puVar6[2]) * 0.017453292) + 3.1415927;
    if (6.2831855 < fVar10) {
      fVar9 = floorf(fVar10 / 6.2831855);
      fVar10 = fVar10 - fVar9 * 6.2831855;
    }
    else if (fVar10 < 0.0) {
      fVar9 = floorf(-fVar10 / 6.2831855);
      fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
    }
    if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964)
    goto LAB_00098e5a;
    puVar6 = (undefined4 *)(puVar6 + 3);
  }
  else {
    if (iVar4 == 3) {
      fVar10 = (fVar11 - BITCAST(float, puVar6[2]) * 0.017453292) + 3.1415927;
      if (6.2831855 < fVar10) {
        fVar9 = floorf(fVar10 / 6.2831855);
        fVar10 = fVar10 - fVar9 * 6.2831855;
      }
      else if (fVar10 < 0.0) {
        fVar9 = floorf(-fVar10 / 6.2831855);
        fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
      }
      if (0.08726646 <= ABS(fVar10 - 3.1415927) && 0.08726646 <= ABS(fVar10 - 3.1415927) - 1.5707964
         ) goto LAB_00098e5a;
      puVar6 = (undefined4 *)(puVar6 + 3);
      goto LAB_00099052;
    }
    if (iVar4 != 1) {
      return (undefined4 *)(param_2);
    }
  }
  fVar10 = (fVar11 - BITCAST(float, puVar6[2]) * 0.017453292) + 3.1415927;
  if (6.2831855 < fVar10) {
    fVar9 = floorf(fVar10 / 6.2831855);
    fVar10 = fVar10 - fVar9 * 6.2831855;
  }
  else if (fVar10 < 0.0) {
    fVar9 = floorf(-fVar10 / 6.2831855);
    fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
  }
  if (ABS(fVar10 - 3.1415927) < 0.08726646 || ABS(fVar10 - 3.1415927) - 1.5707964 < 0.08726646) {
    return (undefined4 *)(param_2);
  }
LAB_00098e5a:
  if (puVar6 != puVar8) {
    if (puVar8 != puVar6 + 3) {
      puVar7 = (undefined4 *)(puVar6 + 0xe);
      do {
        HintPreloadData(puVar7);
        fVar10 = (fVar11 - BITCAST(float, puVar7[-9]) * 0.017453292) + 3.1415927;
        if (fVar10 <= 6.2831855) {
          if (fVar10 < 0.0) {
            fVar9 = floorf(-fVar10 / 6.2831855);
            fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
          }
        }
        else {
          fVar9 = floorf(fVar10 / 6.2831855);
          fVar10 = fVar10 - fVar9 * 6.2831855;
        }
        if (ABS(fVar10 - 3.1415927) < 0.08726646 || ABS(fVar10 - 3.1415927) - 1.5707964 < 0.08726646
           ) {
          uVar2 = puVar7[-10];
          uVar3 = puVar7[-9];
          *puVar6 = puVar7[-0xb];
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6 = (undefined4 *)(puVar6 + 3);
        }
        puVar5 = (undefined4 *)(puVar7 + -8);
        puVar7 = (undefined4 *)(puVar7 + 3);
      } while (puVar8 != puVar5);
      if (puVar8 == puVar6) {
        return (undefined4 *)(param_2);
      }
    }
    param_2[1] = puVar6;
  }
  return (undefined4 *)(param_2);
}

