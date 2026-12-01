/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 1 and 0 */

void FUN_001cbc80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pthread_mutex_t *ppVar1;
  float *pfVar2;
  float extraout_s1;
  float afStack_28 [3];
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  DAT_00574410 = param_1;
  DAT_00574414 = param_2;
  DAT_00574418 = param_3;
  ppVar1 = (pthread_mutex_t *)(FUN_001eb01e((undefined4)(0x2e),(int)(0)));
  if (ppVar1 != (pthread_mutex_t *)0x0) {
    FUN_001cb840((undefined1)(1));
    FUN_001eb01e((undefined4)(0x25),(int)(1));
    local_1c = BITCAST(float, FUN_001eb172((undefined4)(param_3),(byte)(0)));
    local_14 = 0;
    local_18 = extraout_s1;
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("380Relo::m_Centroid :(%f,%f)"),"380Relo::m_Centroid :(%f,%f)",
               SUB84((double)local_1c,0),(int)((ulonglong)(double)local_1c >> 0x20),
               (double)extraout_s1);
    if ((NAN(local_1c)) || (NAN(local_18))) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("m_Parallel_Centroid is Nan2"));
      FUN_001eb01e((undefined4)(0x19),(int)(0));
    }
    else {
      pfVar2 = (float *)((float *)FUN_001c98fc());
      FUN_001fba14((float *)(pfVar2),(float *)(&local_1c),(float *)(afStack_28));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("380Relo::Parallel_Avoid wall!"));
      FUN_001e5e78((float *)(afStack_28),(undefined4)(&LAB_001cba7c_1),(undefined4)(0),(uint)(1),(char)('\0'),(undefined4)(0x767),(uint)(0x20));
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
      FUN_001eb01e((undefined4)(0x25),(int)(0));
    }
  }
  return;
}

