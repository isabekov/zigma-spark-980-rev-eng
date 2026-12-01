
undefined4 FUN_00062174(void)

{
  key_t kVar1;
  key_t __key;
  key_t kVar2;
  key_t __key_00;
  int iVar3;
  ostream *poVar4;
  undefined4 auStack_28 [3];
  
  kVar1 = ftok("/",0x10);
  __key = ftok("/",0x11);
  kVar2 = ftok("/",0x12);
  __key_00 = ftok("/",0x13);
  DAT_00468b60 = FUN_00097608((key_t)(kVar1),(int)(2));
  if (DAT_00468b60 == -1) {
    ceres_24f8a8((undefined4 *)(auStack_28),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x474));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"rooms_from_appserver_semid create fail",0x26);
  }
  else {
    DAT_00468b5c = FUN_00097608((key_t)(kVar2),(int)(2));
    if (DAT_00468b5c == -1) {
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x479))
      ;
      poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std__operator(poVar4,"rooms_to_appserver_semid create fail");
    }
    else {
      FUN_0009762c((int)(DAT_00468b60),(int)(0),(undefined4)(1));
      FUN_0009762c((int)(DAT_00468b60),(int)(1),(undefined4)(0));
      FUN_0009762c((int)(DAT_00468b5c),(int)(0),(undefined4)(1));
      FUN_0009762c((int)(DAT_00468b5c),(int)(1),(undefined4)(0));
      iVar3 = shmget(__key,0x8000,0x3b6);
      if (iVar3 == -1) {
        ceres_24f8a8((undefined4 *)(auStack_28),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x483));
        poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
        std__operator(poVar4,"shmid_from shmget fail");
      }
      else {
        DAT_0048f514 = (void *)(shmat(iVar3,(void *)0x0,0));
        if (DAT_0048f514 == (void *)0xffffffff) {
          ceres_24f8a8((undefined4 *)(auStack_28),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x487));
          poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
          std__operator(poVar4,"rooms_from_appserver_shmadd shmat fail");
        }
        else {
          iVar3 = shmget(__key_00,0x8000,0x3b6);
          if (iVar3 == -1) {
            ceres_24f8a8((undefined4 *)(auStack_28),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x48d));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
            std__operator(poVar4,"shmid_to shmget fail");
          }
          else {
            DAT_0048f510 = (void *)(shmat(iVar3,(void *)0x0,0));
            if (DAT_0048f510 != (void *)0xffffffff) {
              return 1;
            }
            ceres_24f8a8((undefined4 *)(auStack_28),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x491));
            poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
            std__operator(poVar4,"rooms_to_appserver_shmadd shmat fail");
          }
        }
      }
    }
  }
  ceres_24ff84((undefined4 *)(auStack_28));
  return 0;
}

