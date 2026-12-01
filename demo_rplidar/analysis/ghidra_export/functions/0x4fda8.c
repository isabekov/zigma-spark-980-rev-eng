
void FUN_0004fda8(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x10f < iVar2) {
    if (param_3 != 0) {
      puVar12 = (undefined4 *)(param_2);
LAB_0004fdd2:
      fVar17 = BITCAST(float, param_1[5]);
      param_3 = param_3 + -1;
      fVar16 = BITCAST(float, puVar12[-3]);
      puVar11 = (undefined4 *)(param_1 + (((int)puVar12 - (int)param_1 >> 4) -
                           ((int)puVar12 - (int)param_1 >> 0x1f) >> 1) * 4);
      fVar18 = BITCAST(float, puVar11[1]);
      if (fVar18 <= fVar17) {
        if (fVar17 < fVar16) {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar7 = param_1[3];
LAB_0004fe18:
          *param_1 = param_1[4];
          param_1[1] = param_1[5];
          param_1[2] = param_1[6];
          param_1[3] = param_1[7];
          param_1[4] = uVar1;
          param_1[5] = uVar3;
          param_1[6] = uVar5;
          param_1[7] = uVar7;
          goto LAB_0004fe2c;
        }
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar7 = param_1[3];
        if (fVar18 < fVar16) goto LAB_0004ffd0;
      }
      else if (fVar18 < fVar16) {
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar7 = param_1[3];
      }
      else {
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar7 = param_1[3];
        if (fVar16 <= fVar17) goto LAB_0004fe18;
LAB_0004ffd0:
        puVar11 = (undefined4 *)(puVar12 + -4);
      }
      uVar6 = puVar11[1];
      uVar9 = puVar11[2];
      uVar10 = puVar11[3];
      *param_1 = *puVar11;
      param_1[1] = uVar6;
      param_1[2] = uVar9;
      param_1[3] = uVar10;
      *puVar11 = uVar1;
      puVar11[1] = uVar3;
      puVar11[2] = uVar5;
      puVar11[3] = uVar7;
LAB_0004fe2c:
      fVar16 = BITCAST(float, param_1[1]);
      puVar14 = (undefined4 *)(param_1 + 8);
      puVar11 = (undefined4 *)(puVar12);
      do {
        param_2 = (undefined4 *)(puVar14 + -4);
        HintPreloadData(puVar14 + 0x11);
        if (fVar16 <= BITCAST(float, puVar14[-3])) {
          puVar8 = (undefined4 *)(puVar11 + -4);
          if (fVar16 < BITCAST(float, puVar11[-3])) {
            puVar11 = (undefined4 *)(puVar11 + -8);
            do {
              puVar8 = (undefined4 *)(puVar11);
              puVar11 = (undefined4 *)(puVar8 + -4);
            } while (fVar16 < BITCAST(float, puVar8[1]));
          }
          puVar11 = (undefined4 *)(puVar8);
          if (puVar11 <= param_2) goto LAB_0004fe9e;
          uVar1 = *param_2;
          uVar3 = puVar14[-3];
          uVar7 = puVar14[-2];
          uVar9 = puVar14[-1];
          uVar5 = puVar11[1];
          uVar6 = puVar11[2];
          uVar10 = puVar11[3];
          *param_2 = *puVar11;
          puVar14[-3] = uVar5;
          puVar14[-2] = uVar6;
          puVar14[-1] = uVar10;
          *puVar11 = uVar1;
          puVar11[1] = uVar3;
          puVar11[2] = uVar7;
          puVar11[3] = uVar9;
          fVar16 = BITCAST(float, param_1[1]);
        }
        puVar14 = (undefined4 *)(puVar14 + 4);
      } while( true );
    }
LAB_0004fec6:
    uVar13 = iVar2 >> 4;
    iVar2 = (int)(uVar13 - 2) >> 1;
    puVar12 = (undefined4 *)(param_1 + (iVar2 + 0xffffff9) * 4);
    do {
      HintPreloadData(puVar12);
      FUN_0004f874((undefined4)(puVar12[0x1c]),BITCAST(float, puVar12[0x1d]),(undefined4)(puVar12[0x1e]),(undefined4)(puVar12[0x1f]),(int)((int)param_1),(int)(iVar2)
                   ,(uint)(uVar13));
      iVar4 = iVar2 + -1;
      iVar2 = iVar2 + -2;
      FUN_0004f874((undefined4)(puVar12[0x18]),BITCAST(float, puVar12[0x19]),(undefined4)(puVar12[0x1a]),(undefined4)(puVar12[0x1b]),(int)((int)param_1),(int)(iVar4)
                   ,(uint)(uVar13));
      puVar12 = (undefined4 *)(puVar12 + -8);
    } while (1 < iVar2);
    puVar12 = (undefined4 *)(param_1 + iVar2 * 4);
    while( true ) {
      uVar1 = *puVar12;
      pfVar15 = (float *)((float *)(puVar12 + 1));
      puVar11 = (undefined4 *)(puVar12 + 2);
      puVar14 = (undefined4 *)(puVar12 + 3);
      puVar12 = (undefined4 *)(puVar12 + -4);
      FUN_0004f874((undefined4)(uVar1),*pfVar15,(undefined4)(*puVar11),(undefined4)(*puVar14),(int)((int)param_1),(int)(iVar2),(uint)(uVar13));
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    puVar12 = (undefined4 *)(param_2 + -0x1c);
    do {
      puVar11 = (undefined4 *)(puVar12 + 0x18);
      HintPreloadData(puVar12);
      uVar1 = *puVar11;
      fVar16 = BITCAST(float, puVar12[0x19]);
      uVar5 = puVar12[0x1a];
      uVar6 = puVar12[0x1b];
      uVar3 = param_1[1];
      uVar7 = param_1[2];
      uVar9 = param_1[3];
      *puVar11 = *param_1;
      puVar12[0x19] = uVar3;
      puVar12[0x1a] = uVar7;
      puVar12[0x1b] = uVar9;
      FUN_0004f874((undefined4)(uVar1),fVar16,(undefined4)(uVar5),(undefined4)(uVar6),(int)((int)param_1),(int)(0),(uint)((int)puVar11 - (int)param_1 >> 4));
      puVar12 = (undefined4 *)(puVar12 + -4);
    } while (0x1f < (int)puVar11 - (int)param_1);
  }
  return;
LAB_0004fe9e:
  FUN_0004fda8((undefined4 *)(param_2),(undefined4 *)(puVar12),(int)(param_3),(undefined4)(param_4));
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x110) {
    return;
  }
  puVar12 = (undefined4 *)(param_2);
  if (param_3 == 0) goto LAB_0004fec6;
  goto LAB_0004fdd2;
}

