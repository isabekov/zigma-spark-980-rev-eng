
void FUN_0005e94c(undefined4 param_1)

{
  ostream *poVar1;
  undefined4 auStack_30 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_00468b50 != -1) {
    local_28 = 10;
    local_24 = 8;
    local_1c = 1;
    local_20 = param_1;
    ceres_24f8a8((undefined4 *)(auStack_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4fe));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"send_vw_set_result_info, vwType=",0x20);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,",result=",8);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
    ceres_24ff84((undefined4 *)(auStack_30));
    msgsnd(DAT_00468b50,&local_28,0x10,0x800);
  }
  return;
}

