
undefined4 FUN_0018da74(char *param_1,undefined4 param_2,undefined4 param_3)

{
  ostream *poVar1;
  size_t sVar2;
  int iVar3;
  void *pvVar4;
  undefined4 auStack_20 [2];
  
  if (DAT_004cf8dc == (code *)0x0) {
    iVar3 = dlopen("./libulog.so",2);
    if (iVar3 == 0) {
      pvVar4 = (void *)((void *)dlerror());
      printf("dlopen: %s\n",pvVar4);
      return 0xffffffff;
    }
    DAT_004cf8dc = (undefined1 *)((code *)dlsym(iVar3,"ulog_write_hoslam"));
    if (DAT_004cf8dc == (code *)0x0) {
      pvVar4 = (void *)((void *)dlerror());
      printf("dlsym: %s\n",pvVar4);
      return 0xffffffff;
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/ulog.cc"),(undefined4)(0x31))
  ;
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"ulog(",5);
  if (param_1 == (char *)0x0) {
    std__ios__clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                    *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
  }
  else {
    sVar2 = strlen(param_1);
    std____ostream_insert_char_std__char_traits_char(poVar1,param_1,sVar2);
  }
  std____ostream_insert_char_std__char_traits_char(poVar1,",len=",5);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std____ostream_insert_char_std__char_traits_char(poVar1,")",1);
  ceres_24ff84((undefined4 *)(auStack_20));
  iVar3 = (*DAT_004cf8dc)(param_1,param_2,param_3);
  if (iVar3 != 0) {
    puts("log_write failed");
    param_3 = 0xffffffff;
  }
  return param_3;
}

