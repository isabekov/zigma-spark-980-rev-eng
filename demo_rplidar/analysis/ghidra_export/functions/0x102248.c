
void FUN_00102248(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x10f < iVar2) {
    if (param_3 != 0) {
      puVar13 = (undefined4 *)(param_2);
LAB_00102272:
      iVar4 = param_1[5];
      param_3 = param_3 + -1;
      iVar2 = puVar13[-3];
      puVar12 = (undefined4 *)(param_1 + (((int)puVar13 - (int)param_1 >> 4) -
                           ((int)puVar13 - (int)param_1 >> 0x1f) >> 1) * 4);
      iVar7 = puVar12[1];
      if (iVar4 < iVar7) {
        if (iVar7 < iVar2) {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar8 = param_1[3];
        }
        else {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar8 = param_1[3];
          if (iVar2 <= iVar4) goto LAB_001022a2;
LAB_00102422:
          puVar12 = (undefined4 *)(puVar13 + -4);
        }
      }
      else {
        if (iVar4 < iVar2) {
          uVar1 = *param_1;
          uVar3 = param_1[1];
          uVar5 = param_1[2];
          uVar8 = param_1[3];
LAB_001022a2:
          *param_1 = param_1[4];
          param_1[1] = param_1[5];
          param_1[2] = param_1[6];
          param_1[3] = param_1[7];
          param_1[4] = uVar1;
          param_1[5] = uVar3;
          param_1[6] = uVar5;
          param_1[7] = uVar8;
          goto LAB_001022b6;
        }
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar5 = param_1[2];
        uVar8 = param_1[3];
        if (iVar7 < iVar2) goto LAB_00102422;
      }
      uVar6 = puVar12[1];
      uVar10 = puVar12[2];
      uVar11 = puVar12[3];
      *param_1 = *puVar12;
      param_1[1] = uVar6;
      param_1[2] = uVar10;
      param_1[3] = uVar11;
      *puVar12 = uVar1;
      puVar12[1] = uVar3;
      puVar12[2] = uVar5;
      puVar12[3] = uVar8;
LAB_001022b6:
      iVar2 = param_1[1];
      puVar15 = (undefined4 *)(param_1 + 8);
      puVar12 = (undefined4 *)(puVar13);
      do {
        param_2 = (undefined4 *)(puVar15 + -4);
        HintPreloadData(puVar15 + 0x11);
        if (iVar2 <= (int)puVar15[-3]) {
          puVar9 = (undefined4 *)(puVar12 + -4);
          if (iVar2 < (int)puVar12[-3]) {
            puVar12 = (undefined4 *)(puVar12 + -8);
            do {
              puVar9 = (undefined4 *)(puVar12);
              puVar12 = (undefined4 *)(puVar9 + -4);
            } while (iVar2 < (int)puVar9[1]);
          }
          puVar12 = (undefined4 *)(puVar9);
          if (puVar12 <= param_2) goto LAB_00102310;
          uVar1 = *param_2;
          uVar3 = puVar15[-3];
          uVar8 = puVar15[-2];
          uVar10 = puVar15[-1];
          uVar5 = puVar12[1];
          uVar6 = puVar12[2];
          uVar11 = puVar12[3];
          *param_2 = *puVar12;
          puVar15[-3] = uVar5;
          puVar15[-2] = uVar6;
          puVar15[-1] = uVar11;
          *puVar12 = uVar1;
          puVar12[1] = uVar3;
          puVar12[2] = uVar8;
          puVar12[3] = uVar10;
          iVar2 = param_1[1];
        }
        puVar15 = (undefined4 *)(puVar15 + 4);
      } while( true );
    }
LAB_00102338:
    uVar14 = iVar2 >> 4;
    iVar2 = (int)(uVar14 - 2) >> 1;
    puVar13 = (undefined4 *)(param_1 + (iVar2 + 0xffffff9) * 4);
    do {
      HintPreloadData(puVar13);
      FUN_001016ec((int)((int)param_1),(int)(iVar2),(uint)(uVar14),(undefined4)(puVar13[0x1c]),(int)(puVar13[0x1d]),(undefined4)(puVar13[0x1e]),(undefined4)(puVar13[0x1f])
                  );
      iVar4 = iVar2 + -1;
      iVar2 = iVar2 + -2;
      FUN_001016ec((int)((int)param_1),(int)(iVar4),(uint)(uVar14),(undefined4)(puVar13[0x18]),(int)(puVar13[0x19]),(undefined4)(puVar13[0x1a]),(undefined4)(puVar13[0x1b])
                  );
      puVar13 = (undefined4 *)(puVar13 + -8);
    } while (1 < iVar2);
    puVar13 = (undefined4 *)(param_1 + iVar2 * 4);
    while( true ) {
      uVar1 = *puVar13;
      piVar16 = (int *)(puVar13 + 1);
      puVar12 = (undefined4 *)(puVar13 + 2);
      puVar15 = (undefined4 *)(puVar13 + 3);
      puVar13 = (undefined4 *)(puVar13 + -4);
      FUN_001016ec((int)((int)param_1),(int)(iVar2),(uint)(uVar14),(undefined4)(uVar1),(int)(*piVar16),(undefined4)(*puVar12),(undefined4)(*puVar15));
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    puVar13 = (undefined4 *)(param_2 + -0x1c);
    do {
      puVar12 = (undefined4 *)(puVar13 + 0x18);
      HintPreloadData(puVar13);
      uVar1 = *puVar12;
      iVar2 = puVar13[0x19];
      uVar5 = puVar13[0x1a];
      uVar6 = puVar13[0x1b];
      uVar3 = param_1[1];
      uVar8 = param_1[2];
      uVar10 = param_1[3];
      *puVar12 = *param_1;
      puVar13[0x19] = uVar3;
      puVar13[0x1a] = uVar8;
      puVar13[0x1b] = uVar10;
      FUN_001016ec((int)((int)param_1),(int)(0),(uint)((int)puVar12 - (int)param_1 >> 4),(undefined4)(uVar1),(int)(iVar2),(undefined4)(uVar5),(undefined4)(uVar6));
      puVar13 = (undefined4 *)(puVar13 + -4);
    } while (0x1f < (int)puVar12 - (int)param_1);
  }
  return;
LAB_00102310:
  FUN_00102248((undefined4 *)(param_2),(undefined4 *)(puVar13),(int)(param_3),(undefined4)(param_4));
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x110) {
    return;
  }
  puVar13 = (undefined4 *)(param_2);
  if (param_3 == 0) goto LAB_00102338;
  goto LAB_00102272;
}

