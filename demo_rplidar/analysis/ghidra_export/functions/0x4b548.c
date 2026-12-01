
undefined4 FUN_0004b548(char *param_1)

{
  char *__filename;
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 auStack_108 [2];
  char acStack_100 [64];
  stat local_c0;
  stat local_68;
  
  strncpy(acStack_100,param_1,0x40);
  __filename = (char *)(dirname(acStack_100));
  printf("IsMountPoint(%s)\n",param_1);
  iVar1 = __xstat(3,param_1,&local_c0);
  if (iVar1 == -1) {
    puts(" fail file stat");
    return 0;
  }
  iVar1 = __xstat(3,__filename,&local_68);
  if (iVar1 == -1) {
    uVar3 = 0;
    puts(" fail parent stat");
  }
  else {
    if ((local_c0.st_mode & 0x4000) == 0) {
      puts(" not directory");
      return 0;
    }
    if ((local_c0.st_dev._4_4_ == local_68.st_dev._4_4_ &&
         (int)local_c0.st_dev == (int)local_68.st_dev) && (local_c0.st_ino != local_68.st_ino)) {
      uVar3 = 0;
      puts(" is not mount point");
    }
    else {
      uVar3 = 1;
      puts(" is mount point");
    }
    ceres_24f8a8((undefined4 *)(auStack_108),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),(undefined4)(0x144));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_108)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"IsMountPoint dev=",0x11);
    poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)local_c0.st_dev));
    std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
    poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,(int)local_68.st_dev));
    std____ostream_insert_char_std__char_traits_char(poVar2,", ino=",6);
    poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar2)));
    std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
    std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1_00,poVar2));
    ceres_24ff84((undefined4 *)(auStack_108));
    ceres_24f8a8((undefined4 *)(auStack_108),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc"),(undefined4)(0x145));
    poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_108)));
    std____ostream_insert_char_std__char_traits_char(poVar2," ret=",5);
    std__ostream___M_insert_bool(SUB41(poVar2,0));
    ceres_24ff84((undefined4 *)(auStack_108));
  }
  return uVar3;
}

