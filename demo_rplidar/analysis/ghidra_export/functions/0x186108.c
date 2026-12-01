
void FUN_00186108(int *param_1,int *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0x87 < iVar1) {
    if (param_3 != 0) {
      piVar6 = (int *)(param_2);
LAB_0018612e:
      fVar12 = BITCAST(float, param_1[3]);
      param_3 = param_3 + -1;
      iVar1 = ((int)piVar6 - (int)param_1 >> 3) - ((int)piVar6 - (int)param_1 >> 0x1f) >> 1;
      piVar3 = (int *)(param_1 + iVar1 * 2);
      fVar13 = BITCAST(float, piVar3[1]);
      if ((fVar12 < fVar13) || ((fVar12 == fVar13 && (param_1[2] < param_1[iVar1 * 2])))) {
        fVar11 = BITCAST(float, piVar6[-1]);
        if ((fVar11 <= fVar13) && ((fVar13 != fVar11 || (piVar6[-2] <= param_1[iVar1 * 2])))) {
          if ((fVar12 < fVar11) || ((fVar12 == fVar11 && (param_1[2] < piVar6[-2]))))
          goto LAB_00186352;
          goto LAB_00186368;
        }
      }
      else {
        fVar11 = BITCAST(float, piVar6[-1]);
        if ((fVar12 < fVar11) || ((fVar12 == fVar11 && (param_1[2] < piVar6[-2])))) {
LAB_00186368:
          iVar1 = *param_1;
          iVar2 = param_1[1];
          *param_1 = param_1[2];
          param_1[1] = param_1[3];
          param_1[2] = iVar1;
          param_1[3] = iVar2;
          goto LAB_001861c6;
        }
        if ((fVar13 < fVar11) || ((fVar13 == fVar11 && (param_1[iVar1 * 2] < piVar6[-2])))) {
LAB_00186352:
          iVar2 = *param_1;
          iVar8 = param_1[1];
          iVar1 = piVar6[-1];
          *param_1 = piVar6[-2];
          param_1[1] = iVar1;
          piVar6[-2] = iVar2;
          piVar6[-1] = iVar8;
          goto LAB_001861c6;
        }
      }
      iVar10 = *param_1;
      iVar8 = param_1[1];
      iVar2 = piVar3[1];
      *param_1 = *piVar3;
      param_1[1] = iVar2;
      param_1[iVar1 * 2] = iVar10;
      piVar3[1] = iVar8;
LAB_001861c6:
      fVar12 = BITCAST(float, param_1[1]);
      piVar3 = (int *)(param_1 + 4);
      piVar4 = (int *)(piVar6);
      do {
        fVar13 = BITCAST(float, piVar3[-1]);
        param_2 = (int *)(piVar3 + -2);
        HintPreloadData(piVar3 + 0xd);
        if ((fVar12 <= fVar13) && ((fVar12 != fVar13 || (*param_1 <= piVar3[-2])))) {
          do {
            do {
              piVar5 = (int *)(piVar4);
              piVar4 = (int *)(piVar5 + -2);
            } while (fVar12 < BITCAST(float, piVar5[-1]));
          } while ((fVar12 == BITCAST(float, piVar5[-1])) && (*param_1 < *piVar4));
          if (piVar4 <= param_2) goto code_r0x0018623a;
          iVar2 = piVar3[-2];
          iVar1 = piVar5[-1];
          *param_2 = *piVar4;
          piVar3[-1] = iVar1;
          *piVar4 = iVar2;
          piVar5[-1] = BITCAST(int, fVar13);
          fVar12 = BITCAST(float, param_1[1]);
        }
        piVar3 = (int *)(piVar3 + 2);
      } while( true );
    }
LAB_00186262:
    uVar7 = iVar1 >> 3;
    uVar9 = (int)(uVar7 - 2) >> 1;
    piVar6 = (int *)(param_1 + (uVar9 + 0x1ffffff8) * 2);
    do {
      HintPreloadData(piVar6);
      FUN_0017ce28((int)((int)param_1),(int)(uVar9),(uint)(uVar7),(int)(piVar6[0x10]),(int)(piVar6[0x11]));
      FUN_0017ce28((int)((int)param_1),(int)(uVar9 - 1),(uint)(uVar7),(int)(piVar6[0xe]),(int)(piVar6[0xf]));
      FUN_0017ce28((int)((int)param_1),(int)(uVar9 - 2),(uint)(uVar7),(int)(piVar6[0xc]),(int)(piVar6[0xd]));
      piVar3 = (int *)(piVar6 + 10);
      piVar4 = (int *)(piVar6 + 0xb);
      piVar6 = (int *)(piVar6 + -8);
      iVar1 = uVar9 - 3;
      uVar9 = uVar9 - 4;
      FUN_0017ce28((int)((int)param_1),(int)(iVar1),(uint)(uVar7),(int)(*piVar3),(int)(*piVar4));
    } while (3 < uVar9);
    for (; FUN_0017ce28((int)((int)param_1),(int)(uVar9),(uint)(uVar7),(int)(param_1[uVar9 * 2]),(int)((param_1 + uVar9 * 2)[1])),
        uVar9 != 0; uVar9 = uVar9 - 1) {
    }
    piVar6 = (int *)(param_2 + -0x10);
    do {
      piVar3 = (int *)(piVar6 + 0xe);
      HintPreloadData(piVar6);
      iVar1 = *piVar3;
      iVar2 = piVar6[0xf];
      iVar8 = param_1[1];
      *piVar3 = *param_1;
      piVar6[0xf] = iVar8;
      FUN_00185ffc((int)((int)param_1),(int)(0),(int)((int)piVar3 - (int)param_1 >> 3),(undefined4)(iVar1),(undefined4)(iVar2),(undefined1 *)(param_4));
      piVar6 = (int *)(piVar6 + -2);
    } while (0xf < (int)piVar3 - (int)param_1);
  }
  return;
code_r0x0018623a:
  FUN_00186108((int *)(param_2),(int *)(piVar6),(int)(param_3),(undefined1 *)(param_4));
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  piVar6 = (int *)(param_2);
  if (param_3 == 0) goto LAB_00186262;
  goto LAB_0018612e;
}

