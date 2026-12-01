
int FUN_00061784(uint param_1)

{
  ostream *poVar1;
  undefined4 *__msgp;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_20 [2];
  
  iVar3 = DAT_00468b50;
  if (DAT_00468b50 != -1) {
    ceres_24f8a8((undefined4 *)(local_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0x323));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_20)));
    std____ostream_insert_char_std__char_traits_char(poVar1,"hoslam wakeup\n",0xe);
    ceres_24ff84((undefined4 *)(local_20));
    __msgp = (undefined4 *)(malloc(0xc));
    *__msgp = 9;
    __msgp[1] = 4;
    uVar2 = FUN_001c8358();
    __msgp[2] = uVar2;
    iVar3 = msgsnd(DAT_00468b50,__msgp,0xc,0x800);
    if (iVar3 < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = param_1 & 1;
    }
    free(__msgp);
    if (uVar4 != 0) {
      if (DAT_00468b54 == -1) {
        iVar3 = -2;
      }
      else {
        iVar5 = 0x32;
        while( true ) {
          FUN_0004be64((int)(10));
          iVar3 = msgrcv(DAT_00468b54,local_20,8,9,0x800);
          if ((0 < iVar3) && (local_20[0] == 9)) break;
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            printf("hoslam wake timeout %d\n",0x32);
            return -1;
          }
        }
      }
    }
  }
  return iVar3;
}

