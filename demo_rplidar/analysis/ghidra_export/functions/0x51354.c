
int FUN_00051354(undefined4 param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined1 auStack_68 [8];
  code *local_60;
  undefined1 *local_5c;
  int *local_58 [2];
  code *local_50;
  undefined4 local_4c;
  
  if (0 < *(int *)(param_3 + 4)) {
    iVar6 = param_3 + 0x20;
    iVar7 = 0;
    do {
      fVar11 = *(float *)(param_2 + 0x3c);
      fVar9 = *(float *)(param_2 + 0x30);
      fVar12 = *(float *)(iVar6 + -0x14);
      fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3
                                         ));
      HintPreloadData(iVar6);
      fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                         (byte)(in_fpscr >> 0x16) & 3));
      lVar1 = lroundf(fVar8 - -*(float *)(iVar6 + -0x18) / fVar11);
      fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar10 - fVar9),(byte)(in_fpscr >> 0x16) & 3));
      lVar2 = lroundf(fVar8 - fVar12 / fVar11);
      fVar11 = *(float *)(param_2 + 0x3c);
      fVar9 = *(float *)(param_2 + 0x30);
      fVar12 = *(float *)(iVar6 + -0xc);
      fVar10 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,(byte)(in_fpscr >> 0x16) & 3
                                         ));
      fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                         (byte)(in_fpscr >> 0x16) & 3));
      lVar3 = lroundf(fVar8 - -*(float *)(iVar6 + -0x10) / fVar11);
      fVar8 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar10 - fVar9),(byte)(in_fpscr >> 0x16) & 3));
      lVar4 = lroundf(fVar8 - fVar12 / fVar11);
      fVar11 = BITCAST(float, VCVT_S32_TO_F32(lVar3,(byte)(in_fpscr >> 0x16) & 3));
      local_60 = (undefined1 *)(FUN_0004f7a4 + 1);
      fVar9 = BITCAST(float, VCVT_S32_TO_F32(lVar1,(byte)(in_fpscr >> 0x16) & 3));
      fVar8 = BITCAST(float, VCVT_S32_TO_F32(lVar4,(byte)(in_fpscr >> 0x16) & 3));
      fVar10 = BITCAST(float, VCVT_S32_TO_F32(lVar2,(byte)(in_fpscr >> 0x16) & 3));
      local_7c = *(undefined4 *)(param_2 + 0x34);
      local_78 = *(undefined4 *)(param_2 + 0x38);
      local_5c = (undefined1 *)(&LAB_0004f798_1);
      local_50 = (undefined1 *)((code *)0x0);
      local_74 = local_7c;
      local_70 = (undefined4 *)(&local_7c);
      local_6c = (undefined4 *)(&local_78);
      local_58[0] = (int *)(operator_new(0x10));
      *local_58[0] = (int)&local_70;
      local_58[0][2] = (int)&local_74;
      local_58[0][1] = param_2;
      local_58[0][3] = (int)auStack_68;
      local_4c = 0x4f815;
      local_50 = (undefined1 *)(FUN_0004f9f0 + 1);
      iVar5 = FUN_0004fb30((int)((int)fVar11),(int)((int)fVar8),(int)((int)fVar9),(int)((int)fVar10),(int)((int)local_58));
      if (local_50 != (code *)0x0) {
        (*local_50)(local_58,local_58,3);
      }
      if (local_60 != (code *)0x0) {
        (*local_60)(auStack_68,auStack_68,3);
      }
      if (iVar5 != 0) {
        return iVar5;
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar7 < *(int *)(param_3 + 4));
  }
  return 0;
}

