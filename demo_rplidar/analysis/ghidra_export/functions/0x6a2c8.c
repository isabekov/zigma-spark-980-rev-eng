
void CommVSLAM_vf40(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = 0x4048;
  local_18 = 4;
  local_14 = param_2;
  __ptr = (void *)((void *)FUN_00069e00((undefined4)(0x4048),(undefined4)(&local_1c),(uint)(0xc),(undefined2)(0x4049)));
  if (__ptr == (void *)0x0) {
    comm_vslam_log_5f75c((char *)("SendError rpc fail\n"));
  }
  else {
    if (*(int *)((int)__ptr + 4) != 4) {
      comm_vslam_log_5f75c((char *)("SendError rpc fail\n"));
    }
    free(__ptr);
  }
  return;
}

