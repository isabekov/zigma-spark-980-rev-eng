
void FUN_00061bbc(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  ostream *poVar3;
  undefined4 *__msgp;
  size_t __size;
  size_t __n;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  undefined4 auStack_30 [3];
  
  printf("ack_msg=0x%x,ack=%d,number=%d\n",0x1c,param_2,param_1[1] - *param_1 >> 4);
  ceres_24f8a8((undefined4 *)(auStack_30),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x387));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"ack_msg=",8);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,0x1c));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,param_2));
  std____ostream_insert_char_std__char_traits_char(poVar3,",number=",8);
  std__ostream___M_insert_unsigned_long((ulong)poVar3);
  ceres_24ff84((undefined4 *)(auStack_30));
  pvVar5 = (void *)((void *)*param_1);
  pvVar7 = (void *)((void *)param_1[1]);
  __n = (int)pvVar7 - (int)pvVar5;
  __size = __n + 0x10;
  iVar4 = __n + 8;
  __msgp = (undefined4 *)(malloc(__size));
  __msgp[3] = (int)__n >> 4;
  __msgp[2] = param_2;
  if ((int)__n >> 4 != 0) {
    if (pvVar7 != pvVar5) {
      iVar6 = (int)pvVar5 + 0x20;
      do {
        HintPreloadData(iVar6);
        HintPreloadData(iVar6 + 4);
        bVar1 = *(byte *)(iVar6 + -0x1c);
        bVar2 = *(byte *)(iVar6 + -0x1b);
        ceres_24f8a8((undefined4 *)(auStack_30),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x390));
        poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
        std____ostream_insert_char_std__char_traits_char(poVar3,"mapID=",6);
        poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
        std____ostream_insert_char_std__char_traits_char(poVar3,",used=",6);
        poVar3 = (ostream *)((ostream *)std__ostream__operator(poVar3,(uint)bVar1));
        std____ostream_insert_char_std__char_traits_char(poVar3,",priority=",10);
        std__ostream__operator(poVar3,(uint)bVar2);
        ceres_24ff84((undefined4 *)(auStack_30));
        pvVar5 = (void *)((void *)(iVar6 + -0x10));
        iVar6 = iVar6 + 0x10;
      } while (pvVar7 != pvVar5);
      pvVar5 = (void *)((void *)*param_1);
      __n = param_1[1] - (int)pvVar5;
    }
    memcpy(__msgp + 4,pvVar5,__n);
  }
  *__msgp = 0x1c;
  __msgp[1] = iVar4;
  msgsnd(DAT_00468b50,__msgp,__size,0x800);
  free(__msgp);
  return;
}

