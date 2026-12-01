
void FUN_001abbc4(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x87 < iVar2) {
    if (param_3 != 0) {
      puVar9 = (undefined4 *)(param_2);
LAB_001abbea:
      uVar1 = param_1[3];
      param_3 = param_3 + -1;
      uVar10 = puVar9[-1];
      iVar2 = ((int)puVar9 - (int)param_1 >> 3) - ((int)puVar9 - (int)param_1 >> 0x1f) >> 1;
      puVar12 = (undefined4 *)(param_1 + iVar2 * 2);
      uVar3 = puVar12[1];
      if (uVar1 < uVar3) {
        if (uVar3 < uVar10) {
LAB_001abd4e:
          uVar8 = *param_1;
          uVar4 = param_1[1];
          uVar6 = puVar12[1];
          *param_1 = *puVar12;
          param_1[1] = uVar6;
          param_1[iVar2 * 2] = uVar8;
          puVar12[1] = uVar4;
          uVar1 = puVar9[-1];
          goto LAB_001abc26;
        }
        uVar6 = *param_1;
        if (uVar1 < uVar10) {
LAB_001abc18:
          uVar1 = param_1[1];
          uVar4 = puVar9[-1];
          *param_1 = puVar9[-2];
          param_1[1] = uVar4;
          puVar9[-1] = uVar1;
          puVar9[-2] = uVar6;
          goto LAB_001abc26;
        }
      }
      else {
        if (uVar10 <= uVar1) {
          if (uVar3 < uVar10) {
            uVar6 = *param_1;
            goto LAB_001abc18;
          }
          goto LAB_001abd4e;
        }
        uVar6 = *param_1;
      }
      uVar4 = param_1[2];
      uVar8 = param_1[1];
      param_1[2] = uVar6;
      *param_1 = uVar4;
      param_1[1] = param_1[3];
      param_1[3] = uVar8;
      uVar1 = puVar9[-1];
LAB_001abc26:
      uVar3 = param_1[1];
      puVar11 = (undefined4 *)(param_1 + 4);
      puVar12 = (undefined4 *)(puVar9);
      do {
        uVar10 = puVar11[-1];
        param_2 = (undefined4 *)(puVar11 + -2);
        if (uVar3 <= uVar10) {
          puVar7 = (undefined4 *)(puVar12 + -2);
          if (uVar3 < uVar1) {
            puVar12 = (undefined4 *)(puVar12 + -4);
            do {
              puVar7 = (undefined4 *)(puVar12);
              puVar12 = (undefined4 *)(puVar7 + -2);
            } while (uVar3 < (uint)puVar7[1]);
          }
          puVar12 = (undefined4 *)(puVar7);
          if (puVar12 <= param_2) goto LAB_001abc74;
          uVar4 = puVar11[-2];
          uVar6 = puVar12[1];
          *param_2 = *puVar12;
          puVar11[-1] = uVar6;
          *puVar12 = uVar4;
          puVar12[1] = uVar10;
          uVar1 = puVar12[-1];
          uVar3 = param_1[1];
        }
        puVar11 = (undefined4 *)(puVar11 + 2);
      } while( true );
    }
LAB_001abc9c:
    iVar2 = iVar2 >> 3;
    uVar1 = iVar2 + -2 >> 1;
    puVar9 = (undefined4 *)(param_1 + (uVar1 + 0x1ffffff8) * 2);
    do {
      HintPreloadData(puVar9);
      FUN_001abadc((int)((int)param_1),(int)(uVar1),(int)(iVar2),(undefined4)(puVar9[0x10]),(uint)(puVar9[0x11]));
      FUN_001abadc((int)((int)param_1),(int)(uVar1 - 1),(int)(iVar2),(undefined4)(puVar9[0xe]),(uint)(puVar9[0xf]));
      FUN_001abadc((int)((int)param_1),(int)(uVar1 - 2),(int)(iVar2),(undefined4)(puVar9[0xc]),(uint)(puVar9[0xd]));
      puVar12 = (undefined4 *)(puVar9 + 10);
      puVar13 = (uint *)(puVar9 + 0xb);
      puVar9 = (undefined4 *)(puVar9 + -8);
      iVar5 = uVar1 - 3;
      uVar1 = uVar1 - 4;
      FUN_001abadc((int)((int)param_1),(int)(iVar5),(int)(iVar2),(undefined4)(*puVar12),(uint)(*puVar13));
    } while (3 < uVar1);
    for (; FUN_001abadc((int)((int)param_1),(int)(uVar1),(int)(iVar2),(undefined4)(param_1[uVar1 * 2]),(uint)((param_1 + uVar1 * 2)[1])),
        uVar1 != 0; uVar1 = uVar1 - 1) {
    }
    puVar9 = (undefined4 *)(param_2 + -0x10);
    do {
      puVar12 = (undefined4 *)(puVar9 + 0xe);
      HintPreloadData(puVar9);
      uVar6 = *puVar12;
      uVar1 = puVar9[0xf];
      uVar4 = param_1[1];
      *puVar12 = *param_1;
      puVar9[0xf] = uVar4;
      FUN_001abadc((int)((int)param_1),(int)(0),(int)((int)puVar12 - (int)param_1 >> 3),(undefined4)(uVar6),(uint)(uVar1));
      puVar9 = (undefined4 *)(puVar9 + -2);
    } while (0xf < (int)puVar12 - (int)param_1);
  }
  return;
LAB_001abc74:
  FUN_001abbc4((undefined4 *)(param_2),(undefined4 *)(puVar9),(int)(param_3),(undefined4)(param_4));
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x88) {
    return;
  }
  puVar9 = (undefined4 *)(param_2);
  if (param_3 == 0) goto LAB_001abc9c;
  goto LAB_001abbea;
}

