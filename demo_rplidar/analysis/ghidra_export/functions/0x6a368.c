
undefined4 CommVSLAM_vf62(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  void *__ptr;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  size_t local_5c;
  undefined1 auStack_58 [68];
  
  if ((int)param_4 < 0x41) {
    iVar3 = param_4 + 8;
    uVar1 = param_4 + 0x10;
  }
  else {
    uVar1 = 0x50;
    iVar3 = 0x48;
    comm_vslam_log_5f75c((char *)("hoslam ctrlmsg overflow!"));
    param_4 = 0x40;
  }
  local_68 = 0x4103;
  local_64 = iVar3;
  local_60 = param_2;
  local_5c = param_4;
  memcpy(auStack_58,param_3,param_4);
  __ptr = (void *)((void *)FUN_00069e00((undefined4)(0x4103),(undefined4)(&local_68),(uint)(uVar1),(undefined2)(0x4104)));
  if (__ptr == (void *)0x0) {
    comm_vslam_log_5f75c((char *)("SendCtrlCommand rpc fail\n"));
  }
  else {
    if (*(int *)((int)__ptr + 4) == 4) {
      uVar2 = *(undefined4 *)((int)__ptr + 8);
      free(__ptr);
      return uVar2;
    }
    comm_vslam_log_5f75c((char *)("SendCtrlCommand rpc fail\n"));
    free(__ptr);
  }
  return 0xffffffff;
}

