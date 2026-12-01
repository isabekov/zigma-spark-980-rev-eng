
void FUN_000cfeac(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar9 = (int)param_2 - (int)param_1;
  if (0x87 < iVar9) {
    if (param_3 != 0) {
      puVar8 = (undefined4 *)(param_2);
LAB_000cfed6:
      fVar13 = BITCAST(float, param_1[3]);
      param_3 = param_3 + -1;
      fVar12 = BITCAST(float, puVar8[-1]);
      puVar3 = (undefined4 *)(param_1 + (((int)puVar8 - (int)param_1 >> 3) - ((int)puVar8 - (int)param_1 >> 0x1f)
                         >> 1) * 2);
      fVar14 = BITCAST(float, puVar3[1]);
      if (fVar14 <= fVar13) {
        if (fVar12 <= fVar13) {
          if (fVar14 < fVar12) goto LAB_000cff16;
          goto LAB_000d006a;
        }
      }
      else {
        if (fVar14 < fVar12) {
LAB_000d006a:
          uVar7 = *param_1;
          uVar4 = param_1[1];
          uVar1 = puVar3[1];
          *param_1 = *puVar3;
          param_1[1] = uVar1;
          *puVar3 = uVar7;
          puVar3[1] = uVar4;
          fVar12 = BITCAST(float, puVar8[-1]);
          goto LAB_000cff2c;
        }
        if (fVar13 < fVar12) {
LAB_000cff16:
          uVar4 = *param_1;
          fVar12 = BITCAST(float, param_1[1]);
          uVar1 = puVar8[-1];
          *param_1 = puVar8[-2];
          param_1[1] = uVar1;
          puVar8[-2] = uVar4;
          puVar8[-1] = fVar12;
          goto LAB_000cff2c;
        }
      }
      uVar1 = *param_1;
      uVar4 = param_1[1];
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = uVar1;
      param_1[3] = uVar4;
      fVar12 = BITCAST(float, puVar8[-1]);
LAB_000cff2c:
      fVar13 = BITCAST(float, param_1[1]);
      puVar3 = (undefined4 *)(puVar8);
      puVar10 = (undefined4 *)(param_1 + 4);
      do {
        fVar14 = BITCAST(float, puVar10[-1]);
        param_2 = (undefined4 *)(puVar10 + -2);
        if (fVar13 <= fVar14) {
          puVar5 = (undefined4 *)(puVar3 + -2);
          if (fVar13 < fVar12) {
            puVar3 = (undefined4 *)(puVar3 + -4);
            do {
              puVar5 = (undefined4 *)(puVar3);
              puVar3 = (undefined4 *)(puVar5 + -2);
            } while (fVar13 < BITCAST(float, puVar5[1]));
          }
          puVar3 = (undefined4 *)(puVar5);
          if (puVar3 <= param_2) goto LAB_000cff94;
          uVar4 = puVar10[-2];
          uVar1 = puVar3[1];
          *param_2 = *puVar3;
          puVar10[-1] = uVar1;
          *puVar3 = uVar4;
          puVar3[1] = fVar14;
          fVar12 = BITCAST(float, puVar3[-1]);
          fVar13 = BITCAST(float, param_1[1]);
        }
        puVar10 = (undefined4 *)(puVar10 + 2);
      } while( true );
    }
LAB_000cffba:
    iVar9 = iVar9 >> 3;
    uVar6 = iVar9 + -2 >> 1;
    puVar8 = (undefined4 *)(param_1 + (uVar6 + 0x1ffffff8) * 2);
    do {
      HintPreloadData(puVar8);
      FUN_000cfdbc((undefined4)(puVar8[0x10]),BITCAST(float, puVar8[0x11]),(int)((int)param_1),(int)(uVar6),(int)(iVar9));
      FUN_000cfdbc((undefined4)(puVar8[0xe]),BITCAST(float, puVar8[0xf]),(int)((int)param_1),(int)(uVar6 - 1),(int)(iVar9));
      FUN_000cfdbc((undefined4)(puVar8[0xc]),BITCAST(float, puVar8[0xd]),(int)((int)param_1),(int)(uVar6 - 2),(int)(iVar9));
      puVar3 = (undefined4 *)(puVar8 + 10);
      pfVar11 = (float *)((float *)(puVar8 + 0xb));
      puVar8 = (undefined4 *)(puVar8 + -8);
      iVar2 = uVar6 - 3;
      uVar6 = uVar6 - 4;
      FUN_000cfdbc((undefined4)(*puVar3),*pfVar11,(int)((int)param_1),(int)(iVar2),(int)(iVar9));
    } while (3 < uVar6);
    for (; FUN_000cfdbc((undefined4)(param_1[uVar6 * 2]),BITCAST(float, (param_1 + uVar6 * 2)[1]),(int)((int)param_1),(int)(uVar6),(int)(iVar9))
        , uVar6 != 0; uVar6 = uVar6 - 1) {
    }
    puVar8 = (undefined4 *)(param_2 + -0x10);
    do {
      puVar3 = (undefined4 *)(puVar8 + 0xe);
      HintPreloadData(puVar8);
      uVar1 = *puVar3;
      fVar12 = BITCAST(float, puVar8[0xf]);
      uVar4 = param_1[1];
      *puVar3 = *param_1;
      puVar8[0xf] = uVar4;
      FUN_000cfdbc((undefined4)(uVar1),fVar12,(int)((int)param_1),(int)(0),(int)((int)puVar3 - (int)param_1 >> 3));
      puVar8 = (undefined4 *)(puVar8 + -2);
    } while (0xf < (int)puVar3 - (int)param_1);
  }
  return;
LAB_000cff94:
  FUN_000cfeac((undefined4 *)(param_2),(undefined4 *)(puVar8),(int)(param_3),(undefined4)(param_4));
  iVar9 = (int)param_2 - (int)param_1;
  if (iVar9 < 0x88) {
    return;
  }
  puVar8 = (undefined4 *)(param_2);
  if (param_3 == 0) goto LAB_000cffba;
  goto LAB_000cfed6;
}

