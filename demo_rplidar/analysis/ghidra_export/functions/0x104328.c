
undefined4 * FUN_00104328(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint in_fpscr;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar7 = *param_4;
  iVar9 = param_4[1];
  fVar11 = *(float *)(param_3 + 0x30);
  fVar15 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_3 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar16 = *(float *)(param_3 + 0x2c);
  fVar14 = *(float *)(param_3 + 0x3c);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar7 != iVar9) {
    iVar7 = iVar7 + 0x14;
    piVar8 = (int *)((int *)0x0);
    fVar16 = BITCAST(float, VCVT_S32_TO_F32((int)fVar16,(byte)(in_fpscr >> 0x16) & 3));
    fVar11 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar15 - fVar11),(byte)(in_fpscr >> 0x16) & 3));
    piVar3 = (int *)((int *)0x0);
    do {
      while( true ) {
        HintPreloadData(iVar7);
        iVar12 = (int)(*(float *)(iVar7 + -0x14) / fVar14 + fVar16);
        iVar13 = (int)(-*(float *)(iVar7 + -0x10) / fVar14 + fVar11);
        if (piVar3 != piVar8) break;
        piVar1 = (int *)((int *)*param_1);
        iVar4 = (int)piVar3 - (int)piVar1;
        uVar5 = iVar4 >> 3;
        if (uVar5 == 0) {
          uVar5 = 8;
LAB_001043d4:
          piVar2 = (int *)(operator_new(uVar5));
          piVar3 = (int *)((int *)param_1[1]);
          piVar10 = (int *)((int *)(uVar5 + (int)piVar2));
          piVar1 = (int *)((int *)*param_1);
          piVar8 = (int *)(piVar2 + 2);
          iVar4 = (int)piVar3 - (int)piVar1;
        }
        else {
          if ((CARRY4(uVar5,uVar5)) || (0x1fffffff < uVar5 * 2)) {
            uVar5 = 0xfffffff8;
            goto LAB_001043d4;
          }
          piVar8 = (int *)((int *)&DAT_00000008);
          piVar10 = (int *)((int *)0x0);
          piVar2 = (int *)((int *)0x0);
          if (uVar5 * 2 != 0) {
            uVar5 = uVar5 << 4;
            goto LAB_001043d4;
          }
        }
        if ((int)piVar2 + iVar4 != 0) {
          *(int *)((int)piVar2 + iVar4) = iVar12;
          *(int *)((int)piVar2 + iVar4 + 4) = iVar13;
        }
        if (piVar3 != piVar1) {
          piVar8 = (int *)(piVar2);
          piVar6 = (int *)(piVar1);
          do {
            if (piVar8 != (int *)0x0) {
              *piVar8 = *piVar6;
              piVar8[1] = piVar6[1];
            }
            piVar6 = (int *)(piVar6 + 2);
            piVar8 = (int *)(piVar8 + 2);
          } while (piVar3 != piVar6);
          piVar8 = (int *)((int *)(((int)piVar3 - (int)(piVar1 + 2) & 0xfffffff8U) + 0x10 + (int)piVar2));
        }
        if (piVar1 != (int *)0x0) {
          operator_delete(piVar1);
        }
        iVar12 = iVar7 + -0xc;
        *param_1 = piVar2;
        param_1[1] = piVar8;
        param_1[2] = piVar10;
        iVar7 = iVar7 + 8;
        piVar3 = (int *)(piVar10);
        if (iVar9 == iVar12) {
          return (undefined4 *)(param_1);
        }
      }
      if (piVar8 != (int *)0x0) {
        *piVar8 = iVar12;
        piVar8[1] = iVar13;
      }
      iVar12 = iVar7 + -0xc;
      piVar8 = (int *)(piVar8 + 2);
      param_1[1] = piVar8;
      iVar7 = iVar7 + 8;
    } while (iVar9 != iVar12);
  }
  return (undefined4 *)(param_1);
}

