
void FUN_00051024(undefined4 param_1,int param_2,undefined4 *param_3)

{
  long lVar1;
  long lVar2;
  ostream *poVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  float *pfVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_58 [8];
  code *local_50;
  undefined1 *local_4c;
  undefined4 auStack_48 [2];
  code *local_40;
  undefined1 *local_3c;
  
  pcVar7 = (char *)((char *)param_3[1]);
  if (pcVar7 != (char *)*param_3) {
    uVar4 = *(uint *)(param_2 + 0x34);
    uVar9 = *(uint *)(param_2 + 0x38);
    pcVar6 = (char *)((char *)*param_3);
    while( true ) {
      pcVar5 = (char *)(pcVar6 + 0x10);
      HintPreloadData(pcVar5);
      if (*pcVar6 != '\0') {
        pfVar8 = (float *)(*(float **)(pcVar6 + 4));
        fVar13 = *(float *)(param_2 + 0x3c);
        fVar10 = *(float *)(param_2 + 0x30);
        HintPreloadData(pcVar6 + 0x14);
        fVar12 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_2 + 0x38) + -1,
                                            (byte)(in_fpscr >> 0x16) & 3));
        fVar11 = BITCAST(float, VCVT_S32_TO_F32((int)(*(float *)(param_2 + 0x2c) - 1.0),
                                            (byte)(in_fpscr >> 0x16) & 3));
        lVar1 = lroundf(fVar11 - pfVar8[1] / fVar13);
        fVar10 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar12 - fVar10),(byte)(in_fpscr >> 0x16) & 3));
        lVar2 = lroundf(fVar10 - *pfVar8 / fVar13);
        fVar11 = BITCAST(float, VCVT_S32_TO_F32(lVar2,(byte)(in_fpscr >> 0x16) & 3));
        ceres_24f8a8((undefined4 *)(auStack_48),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/spot_clean_cacl_clean_point.cc")
                     ,(undefined4)(0x45e));
        fVar10 = BITCAST(float, VCVT_S32_TO_F32(lVar1,(byte)(in_fpscr >> 0x16) & 3));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_48)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"fcfa fill_pose =",0x10);
        poVar3 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
        std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
        std__ostream___M_insert_double((double)fVar11);
        ceres_24ff84((undefined4 *)(auStack_48));
        local_4c = (undefined1 *)(&LAB_0004f63c_1);
        local_3c = (undefined1 *)(&LAB_0004f668_1);
        local_50 = (undefined1 *)(FUN_0004f64c + 1);
        local_40 = (undefined1 *)(FUN_0004f674 + 1);
        FUN_00096fc4((int)(*(int *)(param_2 + 0xc)),(uint)(uVar4),(uint)(uVar9),(uint)((int)fVar10),(uint)((int)fVar11),(int)((int)auStack_58),
                     (int)((int)auStack_48),(int)(0));
        if (local_40 != (code *)0x0) {
          (*local_40)(auStack_48,auStack_48,3);
        }
        if (local_50 != (code *)0x0) {
          (*local_50)(auStack_58,auStack_58,3);
        }
      }
      if (pcVar7 == pcVar5) break;
      pcVar6 = (char *)(pcVar5);
    }
  }
  return;
}

