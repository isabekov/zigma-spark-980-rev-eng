
void CommVSLAM_vf34(undefined4 param_1,undefined4 param_2,void *param_3,int param_4)

{
  void *__ptr;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined1 auStack_214 [512];
  int local_14;
  
  local_21c = 0x208;
  local_220 = 0x404a;
  local_218 = param_2;
  memcpy(auStack_214,param_3,param_4 << 2);
  local_14 = param_4;
  __ptr = (void *)((void *)FUN_00069e00((undefined4)(0x404a),(undefined4)(&local_220),(uint)(0x210),(undefined2)(0x404b)));
  if (__ptr == (void *)0x0) {
    comm_vslam_log_5f75c((char *)("FlatVirtualWallResponse rpc fail\n"));
  }
  else {
    if (*(int *)((int)__ptr + 4) != 4) {
      comm_vslam_log_5f75c((char *)("FlatVirtualWallResponse rpc fail\n"));
    }
    free(__ptr);
  }
  return;
}

