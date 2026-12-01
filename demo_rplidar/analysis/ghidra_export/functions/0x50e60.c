
void FUN_00050e60(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_69;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  int *local_58 [2];
  code *local_50;
  undefined1 *local_4c;
  
  if (*(int *)(param_3 + 4) < 1) {
    return;
  }
  iVar5 = param_3 + 0x34;
  iVar6 = 0;
  do {
    fVar10 = *(float *)(param_2 + 0x3c);
    fVar8 = *(float *)(param_2 + 0x30);
    fVar11 = *(float *)(iVar5 + -0x28);
    fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
    HintPreloadData(iVar5);
    fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                       (byte)(in_fpscr >> 0x16) & 3));
    lVar1 = lroundf(fVar7 - -*(float *)(iVar5 + -0x2c) / fVar10);
    fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar9 - fVar8),(byte)(in_fpscr >> 0x16) & 3));
    lVar2 = lroundf(fVar7 - fVar11 / fVar10);
    fVar10 = *(float *)(param_2 + 0x3c);
    fVar8 = *(float *)(param_2 + 0x30);
    fVar11 = *(float *)(iVar5 + -0x20);
    fVar9 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3));
    fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                       (byte)(in_fpscr >> 0x16) & 3));
    lVar3 = lroundf(fVar7 - -*(float *)(iVar5 + -0x24) / fVar10);
    fVar7 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar9 - fVar8),(byte)(in_fpscr >> 0x16) & 3));
    lVar4 = lroundf(fVar7 - fVar11 / fVar10);
    fVar10 = BITCAST(float, VCVT_S32_TO_F32(lVar1,(byte)(in_fpscr >> 0x16) & 3));
    fVar8 = BITCAST(float, VCVT_S32_TO_F32(lVar2,(byte)(in_fpscr >> 0x16) & 3));
    fVar7 = BITCAST(float, VCVT_S32_TO_F32(lVar4,(byte)(in_fpscr >> 0x16) & 3));
    fVar9 = BITCAST(float, VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3));
    local_64 = *(undefined4 *)(param_2 + 0x38);
    local_68 = *(undefined4 *)(param_2 + 0x34);
    local_69 = 0x40;
    local_50 = (undefined1 *)((code *)0x0);
    local_60 = (undefined4 *)(&local_68);
    local_5c = (undefined4 *)(&local_64);
    local_58[0] = (int *)(operator_new(0x10));
    local_50 = (undefined1 *)(FUN_0004fa3c + 1);
    *local_58[0] = (int)&local_60;
    local_58[0][1] = param_2 + 0xc;
    local_58[0][2] = (int)&local_68;
    local_58[0][3] = (int)&local_69;
    local_4c = (undefined1 *)(&LAB_0004f7c0_1);
    FUN_0004fb30((int)((int)fVar10),(int)((int)fVar8),(int)((int)fVar9),(int)((int)fVar7),(int)((int)local_58));
    if (local_50 != (code *)0x0) {
      (*local_50)(local_58,local_58,3);
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x14;
  } while (iVar6 < *(int *)(param_3 + 4));
  return;
}

