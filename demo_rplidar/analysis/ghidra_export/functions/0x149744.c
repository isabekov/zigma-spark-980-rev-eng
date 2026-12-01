
void FUN_00149744(int *param_1)

{
  undefined4 *puVar1;
  uint in_fpscr;
  float fVar2;
  uint uStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  float *pfStack_4c;
  float *pfStack_48;
  void *pvStack_44;
  float *pfStack_40;
  float *pfStack_3c;
  void *pvStack_38;
  float *pfStack_34;
  float *pfStack_30;
  void *pvStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  
  if (*param_1 != 0) {
    return;
  }
  puVar1 = (undefined4 *)(operator_new(0x94));
  FUN_000fb784((undefined4 *)(puVar1));
  *param_1 = (int)puVar1;
  FUN_000fbb44((undefined4)(0x2edbe6fe),(int)((int)puVar1));
  FUN_000fbb4c((undefined4)(0x3916feb5),(int)(*param_1));
  FUN_000fbb54((undefined4)(0x38d1b717),(int)(*param_1));
  FUN_000fbb5c((undefined4)(0x38d1b717),(int)(*param_1));
  FUN_000fbb64((undefined4)(0x3f000000),(int)(*param_1));
  FUN_000fbb6c((undefined4)(0x3ca3d70a),(int)(*param_1));
  FUN_000fbb78((undefined4)(0x3da3d70a),(int)(*param_1));
  FUN_000fbb80((undefined4)(0x3d23d70a),(int)(*param_1));
  FUN_000fbb88((undefined4)(0x3e19999a),(int)(*param_1));
  FUN_000fbb74((int)(*param_1),(undefined4)(3));
  pvStack_50 = (void *)((void *)0x0);
  pfStack_4c = (float *)((float *)0x0);
  pfStack_48 = (float *)((float *)0x0);
  pvStack_44 = (void *)((void *)0x0);
  pfStack_40 = (float *)((float *)0x0);
  pfStack_3c = (float *)((float *)0x0);
  pvStack_38 = (void *)((void *)0x0);
  pfStack_34 = (float *)((float *)0x0);
  pfStack_30 = (float *)((float *)0x0);
  pvStack_2c = (void *)((void *)0x0);
  puStack_28 = (uint *)((uint *)0x0);
  puStack_24 = (uint *)((uint *)0x0);
  uStack_5c = 0;
  do {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32(uStack_5c,(byte)(in_fpscr >> 0x16) & 3));
    fStack_58 = fVar2 * -0.017453292 + 1.5707964;
    if (pfStack_48 == pfStack_4c) {
      FUN_000347ac((int *)((int *)&pvStack_50),(undefined4 *)(&fStack_58));
    }
    else {
      if (pfStack_4c != (float *)0x0) {
        *pfStack_4c = fStack_58;
      }
      pfStack_4c = (float *)(pfStack_4c + 1);
    }
    fVar2 = fStack_58;
    fStack_54 = cosf(fStack_58);
    if (pfStack_40 == pfStack_3c) {
      FUN_000347ac((int *)((int *)&pvStack_44),(undefined4 *)(&fStack_54));
      fVar2 = fStack_58;
    }
    else {
      if (pfStack_40 != (float *)0x0) {
        *pfStack_40 = fStack_54;
        fVar2 = fStack_58;
      }
      pfStack_40 = (float *)(pfStack_40 + 1);
    }
    fStack_54 = sinf(fVar2);
    if (pfStack_34 == pfStack_30) {
      FUN_000347ac((int *)((int *)&pvStack_38),(undefined4 *)(&fStack_54));
    }
    else {
      if (pfStack_34 != (float *)0x0) {
        *pfStack_34 = fStack_54;
      }
      pfStack_34 = (float *)(pfStack_34 + 1);
    }
    if (puStack_28 == puStack_24) {
      FUN_00148b2c((int *)((int *)&pvStack_2c),(undefined4 *)(&uStack_5c));
    }
    else {
      if (puStack_28 != (uint *)0x0) {
        *puStack_28 = uStack_5c;
      }
      puStack_28 = (uint *)(puStack_28 + 1);
    }
    uStack_5c = uStack_5c + 1;
  } while (uStack_5c < 0x168);
  FUN_000fb838((int *)((int *)*param_1),(int *)((int *)&pvStack_50),(int *)((int *)&pvStack_44),(int *)((int *)&pvStack_38),
               (int *)((int *)&pvStack_2c));
  if (pvStack_2c != (void *)0x0) {
    operator_delete(pvStack_2c);
  }
  if (pvStack_38 != (void *)0x0) {
    operator_delete(pvStack_38);
  }
  if (pvStack_44 != (void *)0x0) {
    operator_delete(pvStack_44);
  }
  if (pvStack_50 != (void *)0x0) {
    operator_delete(pvStack_50);
  }
  return;
}

