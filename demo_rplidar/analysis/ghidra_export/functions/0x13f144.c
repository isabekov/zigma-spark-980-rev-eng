
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0013f144(undefined4 *param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 *local_58;
  int local_54;
  
  iVar13 = (int)param_2 - (int)param_1;
  if (0x21f < iVar13) {
    local_58 = (undefined4 *)(param_2);
    if (param_3 != 0) {
      local_58 = (undefined4 *)(param_2);
      local_54 = param_3;
LAB_0013f170:
      fVar19 = BITCAST(float, param_1[0xc]);
      local_54 = local_54 + -1;
      puVar14 = (undefined4 *)(param_1 + (((int)local_58 - (int)param_1 >> 5) -
                           ((int)local_58 - (int)param_1 >> 0x1f) >> 1) * 8);
      fVar18 = BITCAST(float, local_58[-4]);
      fVar20 = BITCAST(float, puVar14[4]);
      if (fVar20 <= fVar19) {
        if (fVar19 < fVar18) goto LAB_0013f1ba;
        if (fVar20 < fVar18) goto LAB_0013f3a0;
LAB_0013f390:
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar6 = param_1[2];
        uVar9 = param_1[3];
      }
      else {
        if (fVar20 < fVar18) goto LAB_0013f390;
        if (fVar19 < fVar18) {
LAB_0013f3a0:
          uVar1 = *param_1;
          uVar6 = param_1[1];
          uVar4 = param_1[2];
          uVar8 = param_1[3];
          uVar3 = param_1[4];
          uVar9 = param_1[5];
          uVar5 = param_1[6];
          uVar10 = param_1[7];
          uVar2 = local_58[-7];
          uVar7 = local_58[-6];
          uVar11 = local_58[-5];
          *param_1 = local_58[-8];
          param_1[1] = uVar2;
          param_1[2] = uVar7;
          param_1[3] = uVar11;
          uVar2 = local_58[-3];
          uVar7 = local_58[-2];
          uVar11 = local_58[-1];
          param_1[4] = local_58[-4];
          param_1[5] = uVar2;
          param_1[6] = uVar7;
          param_1[7] = uVar11;
          local_58[-8] = uVar1;
          local_58[-7] = uVar6;
          local_58[-6] = uVar4;
          local_58[-5] = uVar8;
          local_58[-4] = uVar3;
          local_58[-3] = uVar9;
          local_58[-2] = uVar5;
          local_58[-1] = uVar10;
          goto LAB_0013f1f6;
        }
LAB_0013f1ba:
        puVar14 = (undefined4 *)(param_1 + 8);
        uVar1 = *param_1;
        uVar3 = param_1[1];
        uVar6 = param_1[2];
        uVar9 = param_1[3];
      }
      uVar2 = param_1[4];
      uVar4 = param_1[5];
      uVar7 = param_1[6];
      uVar10 = param_1[7];
      uVar5 = puVar14[1];
      uVar8 = puVar14[2];
      uVar11 = puVar14[3];
      *param_1 = *puVar14;
      param_1[1] = uVar5;
      param_1[2] = uVar8;
      param_1[3] = uVar11;
      uVar5 = puVar14[5];
      uVar8 = puVar14[6];
      uVar11 = puVar14[7];
      param_1[4] = puVar14[4];
      param_1[5] = uVar5;
      param_1[6] = uVar8;
      param_1[7] = uVar11;
      *puVar14 = uVar1;
      puVar14[1] = uVar3;
      puVar14[2] = uVar6;
      puVar14[3] = uVar9;
      puVar14[4] = uVar2;
      puVar14[5] = uVar4;
      puVar14[6] = uVar7;
      puVar14[7] = uVar10;
LAB_0013f1f6:
      fVar18 = BITCAST(float, param_1[4]);
      puVar14 = (undefined4 *)(local_58);
      puVar16 = (undefined4 *)(param_1 + 0x10);
      do {
        puVar15 = (undefined4 *)(puVar16 + -8);
        HintPreloadData(puVar16 + 0x24);
        if (fVar18 <= BITCAST(float, puVar16[-4])) {
          puVar12 = (undefined4 *)(puVar14 + -8);
          if (fVar18 < BITCAST(float, puVar14[-4])) {
            puVar14 = (undefined4 *)(puVar14 + -0x10);
            do {
              puVar12 = (undefined4 *)(puVar14);
              puVar14 = (undefined4 *)(puVar12 + -8);
            } while (fVar18 < BITCAST(float, puVar12[4]));
          }
          puVar14 = (undefined4 *)(puVar12);
          if (puVar14 <= puVar15) goto LAB_0013f288;
          uVar1 = *puVar15;
          uVar6 = puVar16[-7];
          uVar4 = puVar16[-6];
          uVar8 = puVar16[-5];
          uVar3 = puVar16[-4];
          uVar9 = puVar16[-3];
          uVar5 = puVar16[-2];
          uVar10 = puVar16[-1];
          uVar2 = puVar14[1];
          uVar7 = puVar14[2];
          uVar11 = puVar14[3];
          *puVar15 = *puVar14;
          puVar16[-7] = uVar2;
          puVar16[-6] = uVar7;
          puVar16[-5] = uVar11;
          uVar2 = puVar14[5];
          uVar7 = puVar14[6];
          uVar11 = puVar14[7];
          puVar16[-4] = puVar14[4];
          puVar16[-3] = uVar2;
          puVar16[-2] = uVar7;
          puVar16[-1] = uVar11;
          *puVar14 = uVar1;
          puVar14[1] = uVar6;
          puVar14[2] = uVar4;
          puVar14[3] = uVar8;
          puVar14[4] = uVar3;
          puVar14[5] = uVar9;
          puVar14[6] = uVar5;
          puVar14[7] = uVar10;
          fVar18 = BITCAST(float, param_1[4]);
        }
        puVar16 = (undefined4 *)(puVar16 + 8);
      } while( true );
    }
LAB_0013f2ac:
    iVar17 = (int)((iVar13 >> 5) - 2U) >> 1;
    puVar14 = (undefined4 *)(param_1 + (iVar17 + 0x7fffff9) * 8);
    while( true ) {
      HintPreloadData(puVar14);
      FUN_0013ef0c((int)((int)param_1),(int)(iVar17),(uint)(iVar13 >> 5),(undefined4)(puVar14[0x38]),(undefined4)(puVar14[0x39]),(undefined4)(puVar14[0x3a]),
                   (undefined4)(puVar14[0x3b]),BITCAST(float, puVar14[0x3c]),(undefined4)(puVar14[0x3d]),(undefined4)(puVar14[0x3e]),(undefined4)(puVar14[0x3f]));
      if (iVar17 == 0) break;
      iVar17 = iVar17 + -1;
      puVar14 = (undefined4 *)(puVar14 + -8);
    }
    puVar14 = (undefined4 *)(local_58 + -0x38);
    do {
      uVar1 = puVar14[0x30];
      uVar3 = puVar14[0x31];
      uVar2 = puVar14[0x32];
      uVar7 = puVar14[0x33];
      HintPreloadData(puVar14);
      iVar13 = (int)(puVar14 + 0x30) - (int)param_1;
      fVar18 = BITCAST(float, puVar14[0x34]);
      uVar6 = puVar14[0x35];
      uVar4 = puVar14[0x36];
      uVar8 = puVar14[0x37];
      uVar9 = param_1[1];
      uVar5 = param_1[2];
      uVar10 = param_1[3];
      puVar14[0x30] = *param_1;
      puVar14[0x31] = uVar9;
      puVar14[0x32] = uVar5;
      puVar14[0x33] = uVar10;
      uVar9 = param_1[5];
      uVar5 = param_1[6];
      uVar10 = param_1[7];
      puVar14[0x34] = param_1[4];
      puVar14[0x35] = uVar9;
      puVar14[0x36] = uVar5;
      puVar14[0x37] = uVar10;
      FUN_0013ef0c((int)((int)param_1),(int)(0),(uint)(iVar13 >> 5),(undefined4)(uVar1),(undefined4)(uVar3),(undefined4)(uVar2),(undefined4)(uVar7),fVar18,(undefined4)(uVar6),(undefined4)(uVar4),(undefined4)(uVar8));
      puVar14 = (undefined4 *)(puVar14 + -8);
    } while (0x3f < iVar13);
  }
  return;
LAB_0013f288:
  iVar13 = (int)puVar15 - (int)param_1;
  FUN_0013f144((undefined4 *)(puVar15),(undefined4 *)(local_58),(int)(local_54),(undefined1)(param_4));
  if (iVar13 < 0x220) {
    return;
  }
  local_58 = (undefined4 *)(puVar15);
  if (local_54 == 0) goto LAB_0013f2ac;
  goto LAB_0013f170;
}

