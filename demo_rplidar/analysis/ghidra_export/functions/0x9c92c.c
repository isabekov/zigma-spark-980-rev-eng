/* REVIEW(float-cast): pcode has 1 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_0009c92c(int param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ostream *poVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float *extraout_r3;
  float *pfVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 in_d0;
  float fVar10;
  float fVar11;
  int iVar12;
  undefined4 auStack_28 [3];
  
  fVar1 = BITCAST(float, in_d0);
  fVar10 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  adebug_helper_log_eeeec((char *)("EvadeVFH::init"));
  fVar11 = BITCAST(float, param_2[2]);
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  pvVar9 = (void *)((void *)(param_1 + 0xa68));
  *(undefined4 *)(param_1 + 0x4b0) = 0xffffffff;
  iVar12 = (int)(fVar11 / 0.05235987 + 0.5);
  if (iVar12 < 0) {
    iVar12 = iVar12 + 0x78;
  }
  *(int *)(param_1 + 0x4b8) = iVar12;
  *(int *)(param_1 + 0x4b4) = iVar12;
  *(undefined4 *)(param_1 + 0xa80) = uVar3;
  *(undefined4 *)(param_1 + 0xa84) = uVar5;
  *(undefined4 *)(param_1 + 0xa88) = uVar6;
  *(undefined1 *)(param_1 + 0xa8c) = 0;
  *(undefined1 *)(param_1 + 0xa8d) = 0;
  puVar2 = (undefined4 *)(*(void **)(param_1 + 0xa68));
  while (puVar2 != pvVar9) {
    pvVar8 = (void *)((void *)*puVar2);
    operator_delete(puVar2);
    puVar2 = (undefined4 *)(pvVar8);
  }
  *(undefined4 *)(param_1 + 0xa70) = 0;
  *(undefined1 *)(param_1 + 0xa8e) = 0;
  *(undefined4 *)(param_1 + 0xa94) = *(undefined4 *)(param_1 + 0xa90);
  *(void **)(param_1 + 0xa68) = (void *)(pvVar9);
  *(void **)(param_1 + 0xa6c) = (void *)(pvVar9);
  memset((void *)(param_1 + 0x430),1,0x78);
  pfVar7 = (float *)(extraout_r3);
  if (fVar1 != 0.0) {
    pfVar7 = (float *)((float *)(param_1 + 0x4a8));
  }
  if (fVar1 != 0.0) {
    *pfVar7 = fVar1;
  }
  if (fVar10 != 0.0) {
    *(float *)(param_1 + 0x4ac) = fVar10;
  }
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),(undefined4)(0x115)
              );
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"evade_vfh threshold=",0x14);
  poVar4 = (ostream *)(std__ostream___M_insert_double((double)*(float *)(param_1 + 0x4a8)));
  std____ostream_insert_char_std__char_traits_char(poVar4,",",1);
  std__ostream___M_insert_double((double)*(float *)(param_1 + 0x4ac));
  ceres_24ff84((undefined4 *)(auStack_28));
  return;
}

