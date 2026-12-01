
void FUN_00061d60(uint param_1,int *param_2,uint param_3)

{
  ostream *poVar1;
  uint *__msgp;
  size_t *psVar2;
  uint uVar3;
  size_t __size;
  void *__src;
  size_t sVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  size_t local_dc;
  undefined4 auStack_d8 [2];
  size_t *local_d0;
  size_t local_cc;
  size_t local_c8 [4];
  undefined4 local_b8;
  byte local_b4;
  byte local_b3;
  char local_a8 [132];
  
  printf("ack_msg=0x%x,ack=%d,number=%d\n",param_1,param_3,(param_2[1] - *param_2 >> 4) * 0x38e38e39
        );
  ceres_24f8a8((undefined4 *)(&local_b8),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x3b9));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_b8)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"ack_msg=",8);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_1));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,param_3));
  std____ostream_insert_char_std__char_traits_char(poVar1,",number=",8);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(&local_b8));
  __src = (void *)((void *)*param_2);
  pvVar7 = (void *)((void *)param_2[1]);
  sVar4 = (int)pvVar7 - (int)__src;
  uVar3 = sVar4 + 8;
  if ((int)uVar3 < 0x1001) {
    __size = sVar4 + 0x10;
    __msgp = (uint *)(malloc(__size));
    if (__msgp != (uint *)0x0) {
      __msgp[2] = param_3;
      uVar5 = ((int)sVar4 >> 4) * 0x38e38e39;
      __msgp[3] = uVar5;
      if (uVar5 != 0) {
        if (pvVar7 != __src) {
          do {
            pvVar6 = (void *)((void *)((int)__src + 0x90));
            HintPreloadData(pvVar6);
            memcpy(&local_b8,__src,0x90);
            ceres_24f8a8((undefined4 *)(auStack_d8),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x3cd));
            poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_d8)));
            std____ostream_insert_char_std__char_traits_char(poVar1,"mapID=",6);
            poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
            std____ostream_insert_char_std__char_traits_char(poVar1,",used=",6);
            poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(uint)local_b4));
            std____ostream_insert_char_std__char_traits_char(poVar1,",priority=",10);
            poVar1 = (ostream *)((ostream *)std__ostream__operator(poVar1,(uint)local_b3));
            std____ostream_insert_char_std__char_traits_char(poVar1,",path=",6);
            local_d0 = (size_t *)(local_c8);
            sVar4 = strlen(local_a8);
            local_dc = sVar4;
            if (sVar4 < 0x10) {
              psVar2 = (size_t *)(local_c8);
              if (sVar4 == 1) {
                local_c8[0] = CONCAT31(local_c8[0]._1_3_,local_a8[0]);
              }
              else if (sVar4 != 0) {
                goto LAB_00061f4c;
              }
            }
            else {
              local_d0 = (size_t *)((size_t *)
                         std____cxx11__string___M_create((uint *)&local_d0,(uint)&local_dc));
              local_c8[0] = local_dc;
              psVar2 = (size_t *)(local_d0);
LAB_00061f4c:
              memcpy(psVar2,local_a8,sVar4);
              psVar2 = (size_t *)(local_d0);
            }
            *(undefined1 *)((int)psVar2 + local_dc) = 0;
            local_cc = local_dc;
            std____ostream_insert_char_std__char_traits_char(poVar1,(char *)local_d0,local_dc);
            if (local_d0 != local_c8) {
              operator_delete(local_d0);
            }
            ceres_24ff84((undefined4 *)(auStack_d8));
            __src = (void *)(pvVar6);
          } while (pvVar7 != pvVar6);
          __src = (void *)((void *)*param_2);
          sVar4 = param_2[1] - (int)__src;
        }
        memcpy(__msgp + 4,__src,sVar4);
      }
      *__msgp = param_1;
      __msgp[1] = uVar3;
      msgsnd(DAT_00468b50,__msgp,__size,0x800);
      free(__msgp);
      return;
    }
    printf("send robot map failed:no memory");
    ceres_24f8a8((undefined4 *)(&local_b8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3c4));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_b8)));
    std__operator(poVar1,"send robot map failed:no memory");
  }
  else {
    printf("send robot map failed:out of memory");
    ceres_24f8a8((undefined4 *)(&local_b8),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3be));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_b8)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"send robot map failed:out of memory",0x23);
  }
  ceres_24ff84((undefined4 *)(&local_b8));
  return;
}

