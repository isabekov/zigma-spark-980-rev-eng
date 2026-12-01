
void FUN_001d4474(short *param_1,int param_2)

{
  undefined1 auStack_2c [4];
  short asStack_28 [10];
  int local_14;
  
  memset(auStack_2c,0,0x18);
  for (local_14 = 0; local_14 < 2; local_14 = local_14 + 1) {
    asStack_28[local_14] = param_1[local_14];
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1d438c
            ((char *)("queue_t %d %d\r\n"),(int)*param_1,(int)param_1[1]);
  FUN_001d5b56((undefined4)(FUN_001d4508 + 1),(undefined4)(auStack_2c),(undefined1)(param_2 != 0));
  return;
}

