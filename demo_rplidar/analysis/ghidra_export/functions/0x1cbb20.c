/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_001cbb20(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4,char param_5
                 )

{
  pthread_mutex_t *ppVar1;
  float *pfVar2;
  undefined8 uVar3;
  float extraout_s1;
  ulonglong uVar4;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  float afStack_20 [3];
  float local_14;
  float local_10;
  undefined4 local_c;
  
  ppVar1 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x26),(int)((uint)(byte)param_5)));
  if (ppVar1 != (pthread_mutex_t *)0x0) {
    FUN_001cb840((undefined1)(1));
    FUN_001eb01e((undefined4)(0x25),(int)(1));
    if (param_5 == '\0') {
      local_14 = BITCAST(float, FUN_001eb172((undefined4)(param_3),(byte)(param_4)));
      local_10 = extraout_s1;
    }
    else {
      uVar3 = FUN_001eb500();
      local_14 = BITCAST(float, uVar3);
      local_10 = BITCAST(float, ((ulonglong)uVar3 >> 0x20));
    }
    local_c = 0;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("380Relo::Centroid :(%f,%f)"),"380Relo::Centroid :(%f,%f)",SUB84((double)local_14,0),
               (int)((ulonglong)(double)local_14 >> 0x20),(double)local_10);
    pfVar2 = (float *)((float *)FUN_001c98fc());
    FUN_001fba14((float *)(pfVar2),(float *)(&local_14),(float *)(afStack_20));
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo::Avoid wall!"));
    local_28 = 0;
    uVar4 = FUN_001e9c92();
    local_24 = (undefined4)uVar4;
    local_34 = param_1;
    uStack_30 = param_2;
    uStack_2c = param_3;
    if (param_5 == '\x01') {
      FUN_001e5e78((float *)(afStack_20),(undefined4)(&LAB_001cb93c_1),(undefined4)(&local_34),(uint)(0),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
    }
    else {
      FUN_001e5e78((float *)(afStack_20),(undefined4)(&LAB_001cb864_1),(undefined4)(&local_34),(uint)(0),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
    }
    FUN_001eb01e((undefined4)(0x25),(int)(0));
  }
  return;
}

