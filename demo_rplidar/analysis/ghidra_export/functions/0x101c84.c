
void FUN_00101c84(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x87 < iVar1) {
    if (param_3 != 0) {
      puVar7 = (undefined4 *)(param_2);
LAB_00101caa:
      fVar13 = BITCAST(float, param_1[3]);
      param_3 = param_3 + -1;
      fVar12 = BITCAST(float, puVar7[-1]);
      iVar1 = ((int)puVar7 - (int)param_1 >> 3) - ((int)puVar7 - (int)param_1 >> 0x1f) >> 1;
      puVar4 = (undefined4 *)(param_1 + iVar1 * 2);
      fVar14 = BITCAST(float, puVar4[1]);
      if (fVar14 <= fVar13) {
        if (fVar12 <= fVar13) {
          if (fVar14 < fVar12) goto LAB_00101cea;
          goto LAB_00101e3e;
        }
      }
      else {
        if (fVar14 < fVar12) {
LAB_00101e3e:
          uVar10 = *param_1;
          uVar5 = param_1[1];
          uVar2 = puVar4[1];
          *param_1 = *puVar4;
          param_1[1] = uVar2;
          param_1[iVar1 * 2] = uVar10;
          puVar4[1] = uVar5;
          fVar12 = BITCAST(float, puVar7[-1]);
          goto LAB_00101d00;
        }
        if (fVar13 < fVar12) {
LAB_00101cea:
          uVar5 = *param_1;
          fVar12 = BITCAST(float, param_1[1]);
          uVar2 = puVar7[-1];
          *param_1 = puVar7[-2];
          param_1[1] = uVar2;
          puVar7[-2] = uVar5;
          puVar7[-1] = fVar12;
          goto LAB_00101d00;
        }
      }
      uVar2 = *param_1;
      uVar5 = param_1[1];
      *param_1 = param_1[2];
      param_1[1] = param_1[3];
      param_1[2] = uVar2;
      param_1[3] = uVar5;
      fVar12 = BITCAST(float, puVar7[-1]);
LAB_00101d00:
      fVar13 = BITCAST(float, param_1[1]);
      puVar4 = (undefined4 *)(puVar7);
      puVar9 = (undefined4 *)(param_1 + 4);
      do {
        fVar14 = BITCAST(float, puVar9[-1]);
        param_2 = (undefined4 *)(puVar9 + -2);
        if (fVar13 <= fVar14) {
          puVar6 = (undefined4 *)(puVar4 + -2);
          if (fVar13 < fVar12) {
            puVar4 = (undefined4 *)(puVar4 + -4);
            do {
              puVar6 = (undefined4 *)(puVar4);
              puVar4 = (undefined4 *)(puVar6 + -2);
            } while (fVar13 < BITCAST(float, puVar6[1]));
          }
          puVar4 = (undefined4 *)(puVar6);
          if (puVar4 <= param_2) goto LAB_00101d68;
          uVar5 = puVar9[-2];
          uVar2 = puVar4[1];
          *param_2 = *puVar4;
          puVar9[-1] = uVar2;
          *puVar4 = uVar5;
          puVar4[1] = fVar14;
          fVar12 = BITCAST(float, puVar4[-1]);
          fVar13 = BITCAST(float, param_1[1]);
        }
        puVar9 = (undefined4 *)(puVar9 + 2);
      } while( true );
    }
LAB_00101d8e:
    iVar1 = iVar1 >> 3;
    uVar8 = iVar1 + -2 >> 1;
    puVar7 = (undefined4 *)(param_1 + (uVar8 + 0x1ffffff8) * 2);
    do {
      HintPreloadData(puVar7);
      FUN_00100e14((int)((int)param_1),(int)(uVar8),(int)(iVar1),(undefined4)(puVar7[0x10]),BITCAST(float, puVar7[0x11]));
      FUN_00100e14((int)((int)param_1),(int)(uVar8 - 1),(int)(iVar1),(undefined4)(puVar7[0xe]),BITCAST(float, puVar7[0xf]));
      FUN_00100e14((int)((int)param_1),(int)(uVar8 - 2),(int)(iVar1),(undefined4)(puVar7[0xc]),BITCAST(float, puVar7[0xd]));
      puVar4 = (undefined4 *)(puVar7 + 10);
      pfVar11 = (float *)((float *)(puVar7 + 0xb));
      puVar7 = (undefined4 *)(puVar7 + -8);
      iVar3 = uVar8 - 3;
      uVar8 = uVar8 - 4;
      FUN_00100e14((int)((int)param_1),(int)(iVar3),(int)(iVar1),(undefined4)(*puVar4),*pfVar11);
    } while (3 < uVar8);
    for (; FUN_00100e14((int)((int)param_1),(int)(uVar8),(int)(iVar1),(undefined4)(param_1[uVar8 * 2]),BITCAST(float, (param_1 + uVar8 * 2)[1]))
        , uVar8 != 0; uVar8 = uVar8 - 1) {
    }
    puVar7 = (undefined4 *)(param_2 + -0x10);
    do {
      puVar4 = (undefined4 *)(puVar7 + 0xe);
      HintPreloadData(puVar7);
      uVar2 = *puVar4;
      fVar12 = BITCAST(float, puVar7[0xf]);
      uVar5 = param_1[1];
      *puVar4 = *param_1;
      puVar7[0xf] = uVar5;
      FUN_00100e14((int)((int)param_1),(int)(0),(int)((int)puVar4 - (int)param_1 >> 3),(undefined4)(uVar2),fVar12);
      puVar7 = (undefined4 *)(puVar7 + -2);
    } while (0xf < (int)puVar4 - (int)param_1);
  }
  return;
LAB_00101d68:
  FUN_00101c84((undefined4 *)(param_2),(undefined4 *)(puVar7),(int)(param_3),(undefined4)(param_4));
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  puVar7 = (undefined4 *)(param_2);
  if (param_3 == 0) goto LAB_00101d8e;
  goto LAB_00101caa;
}

