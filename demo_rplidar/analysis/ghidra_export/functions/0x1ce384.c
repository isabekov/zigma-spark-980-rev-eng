/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

bool FUN_001ce384(float *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = param_2 * 2;
  bVar1 = iVar3 < DAT_004d1664;
  if (bVar1) {
    fVar2 = *(float *)(&DAT_00573dbc + param_2 * 0x10);
    *param_1 = *(float *)(&DAT_00573db8 + param_2 * 0x10);
    param_1[1] = fVar2;
    iVar3 = (iVar3 + 1) * 8;
    fVar2 = *(float *)(&DAT_00573dbc + iVar3);
    param_1[5] = *(float *)(&DAT_00573db8 + iVar3);
    param_1[6] = fVar2;
    fVar2 = FUN_001fb9d0((float *)(param_1),(float *)(param_1 + 5));
    param_1[4] = fVar2;
    fVar2 = atan2f(param_1[6] - param_1[1],param_1[5] - *param_1);
    param_1[2] = fVar2;
    param_1[7] = param_1[2];
    param_1[3] = 0.0;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("start:(%f,%f) , end(%f,%f),theta:%f"),"start:(%f,%f) , end(%f,%f),theta:%f",
               SUB84((double)*param_1,0),(int)((ulonglong)(double)*param_1 >> 0x20),
               (double)param_1[1],(double)param_1[5],(double)param_1[6],(double)fVar2);
  }
  return bVar1;
}

