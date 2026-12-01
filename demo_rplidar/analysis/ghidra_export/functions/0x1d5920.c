
void FUN_001d5920(float param_1,int *param_2,undefined4 *param_3,undefined2 *param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (param_2 == (int *)0x0) {
    FUN_001f1a3c((undefined4)(&local_1c));
  }
  else {
    puVar1 = (undefined4 *)((undefined4 *)FUN_001d4bd0());
    local_1c = *puVar1;
    uStack_18 = puVar1[1];
    local_14 = BITCAST(float, puVar1[2]);
  }
  local_c = local_14;
  local_10 = FUN_00029504(param_1,local_14);
  mod_19a98c_gpc_opengm_room_segmentation_log_1d4ac4((char *)("rcf_an=%d\r\n"),(int)(local_10 * 10.0));
  FUN_001d55c8(local_10,(int *)(param_2),(undefined4 *)(param_3),(undefined2 *)(param_4),(undefined4)(param_5),(undefined4)(param_6),(int)(param_7));
  return;
}

