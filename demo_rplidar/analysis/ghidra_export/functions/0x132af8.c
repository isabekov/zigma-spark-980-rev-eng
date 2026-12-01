
void FUN_00132af8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x87 < iVar1) {
    if (param_3 != 0) {
      puVar8 = (undefined4 *)(param_2);
LAB_00132b1a:
      fVar12 = BITCAST(float, param_1[3]);
      param_3 = param_3 + -1;
      fVar11 = BITCAST(float, puVar8[-1]);
      iVar1 = ((int)puVar8 - (int)param_1 >> 3) - ((int)puVar8 - (int)param_1 >> 0x1f) >> 1;
      fVar13 = BITCAST(float, param_1[iVar1 * 2 + 1]);
      if (fVar12 <= fVar13) {
        if (fVar12 <= fVar11) {
          if (fVar11 < fVar13) goto LAB_00132b5a;
          goto LAB_00132cb0;
        }
      }
      else {
        if (fVar11 < fVar13) {
LAB_00132cb0:
          uVar7 = *param_1;
          uVar5 = param_1[1];
          *param_1 = param_1[iVar1 * 2];
          param_1[iVar1 * 2] = uVar7;
          param_1[1] = fVar13;
          param_1[iVar1 * 2 + 1] = uVar5;
          fVar12 = BITCAST(float, param_1[1]);
          fVar13 = BITCAST(float, puVar8[-1]);
          goto LAB_00132b76;
        }
        if (fVar11 < fVar12) {
LAB_00132b5a:
          uVar5 = *param_1;
          fVar13 = BITCAST(float, param_1[1]);
          *param_1 = puVar8[-2];
          puVar8[-2] = uVar5;
          param_1[1] = fVar11;
          puVar8[-1] = fVar13;
          fVar12 = BITCAST(float, param_1[1]);
          goto LAB_00132b76;
        }
      }
      uVar5 = param_1[2];
      param_1[2] = *param_1;
      *param_1 = uVar5;
      param_1[3] = param_1[1];
      param_1[1] = fVar12;
      fVar13 = BITCAST(float, puVar8[-1]);
LAB_00132b76:
      puVar2 = (undefined4 *)(param_1 + 4);
      puVar4 = (undefined4 *)(puVar8);
      do {
        fVar11 = BITCAST(float, puVar2[-1]);
        param_2 = (undefined4 *)(puVar2 + -2);
        if (fVar11 <= fVar12) {
          puVar6 = (undefined4 *)(puVar4 + -2);
          if (fVar13 < fVar12) {
            puVar4 = (undefined4 *)(puVar4 + -4);
            do {
              puVar6 = (undefined4 *)(puVar4);
              fVar13 = BITCAST(float, puVar6[1]);
              puVar4 = (undefined4 *)(puVar6 + -2);
            } while (fVar13 < fVar12);
          }
          puVar4 = (undefined4 *)(puVar6);
          if (puVar4 <= param_2) goto LAB_00132bda;
          uVar5 = puVar2[-2];
          puVar2[-2] = *puVar4;
          *puVar4 = uVar5;
          puVar2[-1] = fVar13;
          puVar4[1] = fVar11;
          fVar13 = BITCAST(float, puVar4[-1]);
          fVar12 = BITCAST(float, param_1[1]);
        }
        puVar2 = (undefined4 *)(puVar2 + 2);
      } while( true );
    }
LAB_00132c00:
    iVar1 = iVar1 >> 3;
    uVar9 = iVar1 + -2 >> 1;
    puVar8 = (undefined4 *)(param_1 + (uVar9 + 0x1ffffff8) * 2);
    do {
      HintPreloadData(puVar8);
      FUN_00132570((int)((int)param_1),(int)(uVar9),(int)(iVar1),(undefined4)(puVar8[0x10]),BITCAST(float, puVar8[0x11]));
      FUN_00132570((int)((int)param_1),(int)(uVar9 - 1),(int)(iVar1),(undefined4)(puVar8[0xe]),BITCAST(float, puVar8[0xf]));
      FUN_00132570((int)((int)param_1),(int)(uVar9 - 2),(int)(iVar1),(undefined4)(puVar8[0xc]),BITCAST(float, puVar8[0xd]));
      puVar4 = (undefined4 *)(puVar8 + 10);
      pfVar10 = (float *)((float *)(puVar8 + 0xb));
      puVar8 = (undefined4 *)(puVar8 + -8);
      iVar3 = uVar9 - 3;
      uVar9 = uVar9 - 4;
      FUN_00132570((int)((int)param_1),(int)(iVar3),(int)(iVar1),(undefined4)(*puVar4),*pfVar10);
    } while (3 < uVar9);
    for (; FUN_00132570((int)((int)param_1),(int)(uVar9),(int)(iVar1),(undefined4)(param_1[uVar9 * 2]),BITCAST(float, (param_1 + uVar9 * 2)[1]))
        , uVar9 != 0; uVar9 = uVar9 - 1) {
    }
    puVar8 = (undefined4 *)(param_2 + -0x10);
    do {
      uVar5 = puVar8[0xe];
      fVar11 = BITCAST(float, puVar8[0xf]);
      iVar1 = (int)(puVar8 + 0xe) - (int)param_1;
      HintPreloadData(puVar8);
      uVar7 = param_1[1];
      puVar8[0xe] = *param_1;
      puVar8[0xf] = uVar7;
      FUN_00132570((int)((int)param_1),(int)(0),(int)(iVar1 >> 3),(undefined4)(uVar5),fVar11);
      puVar8 = (undefined4 *)(puVar8 + -2);
    } while (0xf < iVar1);
  }
  return;
LAB_00132bda:
  FUN_00132af8((undefined4 *)(param_2),(undefined4 *)(puVar8),(int)(param_3),(undefined4)(param_4));
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  puVar8 = (undefined4 *)(param_2);
  if (param_3 == 0) goto LAB_00132c00;
  goto LAB_00132b1a;
}

