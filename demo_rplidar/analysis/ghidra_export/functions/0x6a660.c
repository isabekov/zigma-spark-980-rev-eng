
undefined4 FUN_0006a660(int *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined4 *__src;
  void *__ptr;
  uint uVar1;
  size_t __size;
  undefined4 uVar2;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  size_t local_64;
  undefined1 auStack_60 [68];
  
  __size = param_4 + 4;
  __src = (undefined4 *)(malloc(__size));
  if (__src == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *__src = param_2;
    memcpy(__src + 1,param_3,param_4);
    if (*(code **)(*param_1 + 0xf8) == CommVSLAM_vf62 + 1) {
      if ((int)__size < 0x41) {
        local_6c = param_4 + 0xc;
        uVar1 = param_4 + 0x14;
      }
      else {
        uVar1 = 0x50;
        comm_vslam_log_5f75c((char *)("hoslam ctrlmsg overflow!"));
        __size = 0x40;
        local_6c = 0x48;
      }
      local_68 = 0x6b;
      local_70 = 0x4103;
      local_64 = __size;
      memcpy(auStack_60,__src,__size);
      __ptr = (void *)((void *)FUN_00069e00((undefined4)(0x4103),(undefined4)(&local_70),(uint)(uVar1),(undefined2)(0x4104)));
      if (__ptr == (void *)0x0) {
        uVar2 = 0xffffffff;
        comm_vslam_log_5f75c((char *)("SendCtrlCommand rpc fail\n"));
      }
      else if (*(int *)((int)__ptr + 4) == 4) {
        uVar2 = *(undefined4 *)((int)__ptr + 8);
        free(__ptr);
      }
      else {
        uVar2 = 0xffffffff;
        comm_vslam_log_5f75c((char *)("SendCtrlCommand rpc fail\n"));
        free(__ptr);
      }
    }
    else {
      uVar2 = (**(code **)(*param_1 + 0xf8))(param_1,0x6b,__src,__size);
    }
    free(__src);
  }
  return uVar2;
}

