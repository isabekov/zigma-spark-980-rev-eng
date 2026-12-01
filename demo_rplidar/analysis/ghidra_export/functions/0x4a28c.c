
undefined4 * FUN_0004a28c(undefined4 *param_1)

{
  uint uVar1;
  key_t __key;
  key_t kVar2;
  key_t __key_00;
  int iVar3;
  void *va0;
  ostream *poVar4;
  undefined4 auStack_20 [2];
  
  *param_1 = &PTR_MapAppserverWriter_vf00_1_0045f4f0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  uVar1 = FUN_0004badc((char *)("HOSLAM_ENABLE_APPSERVER"),(uint)(0));
  if (uVar1 == 0) {
    printf("map app server writer %s","disable");
  }
  else {
    printf("map app server writer %s","enable");
    __key = ftok("/",0xb);
    kVar2 = ftok("/",0xc);
    __key_00 = ftok("/",0xd);
    iVar3 = FUN_00097608((key_t)(kVar2),(int)(2));
    param_1[9] = iVar3;
    if (iVar3 == -1) {
      ceres_24f8a8((undefined4 *)(auStack_20),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                   ,(undefined4)(0x78));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"sem_create fail",0xf);
      ceres_24ff84((undefined4 *)(auStack_20));
      return (undefined4 *)(param_1);
    }
    FUN_0009762c((int)(iVar3),(int)(0),(undefined4)(1));
    FUN_0009762c((int)(param_1[9]),(int)(1),(undefined4)(0));
    iVar3 = shmget(__key,0x64000,0x3b6);
    param_1[8] = iVar3;
    if (iVar3 == -1) {
      ceres_24f8a8((undefined4 *)(auStack_20),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                   ,(undefined4)(0x7f));
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
      std____ostream_insert_char_std__char_traits_char(poVar4,"shmget fail",0xb);
      ceres_24ff84((undefined4 *)(auStack_20));
      puts("shmget fail");
    }
    else {
      printf("send_map shm: key=0x%08x id=%d\n",__key,iVar3);
      va0 = (void *)(shmat(param_1[8],(void *)0x0,0));
      param_1[7] = va0;
      if (va0 == (void *)0xffffffff) {
        ceres_24f8a8((undefined4 *)(auStack_20),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                     ,(undefined4)(0x87));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"shmat fail",10);
        ceres_24ff84((undefined4 *)(auStack_20));
        puts("shmat fail");
      }
      else {
        printf("m_shm=0x%x\n",(int)va0);
        iVar3 = msgget(__key_00,0x3b6);
        param_1[10] = iVar3;
        if (iVar3 != -1) {
          printf("send_msg: key=0x%08x id=%d\n",__key_00,iVar3);
          return (undefined4 *)(param_1);
        }
        ceres_24f8a8((undefined4 *)(auStack_20),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_appserver_writer.cc")
                     ,(undefined4)(0x8f));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
        std____ostream_insert_char_std__char_traits_char(poVar4,"msget fail",10);
        ceres_24ff84((undefined4 *)(auStack_20));
        puts("msget fail");
      }
    }
  }
  return (undefined4 *)(param_1);
}

