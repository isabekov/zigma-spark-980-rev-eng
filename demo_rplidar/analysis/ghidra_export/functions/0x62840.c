
void FUN_00062840(undefined4 param_1,undefined4 param_2)

{
  ostream *poVar1;
  undefined4 auStack_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (DAT_00468b50 != -1) {
    local_30 = 10;
    local_2c = 8;
    local_28 = param_1;
    local_24 = param_2;
    ceres_24f8a8((undefined4 *)(auStack_38),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4fe));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_38)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"send_vw_set_result_info, vwType=",0x20);
    poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
    std____ostream_insert_char_std__char_traits_char(poVar1,",result=",8);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
    ceres_24ff84((undefined4 *)(auStack_38));
    msgsnd(DAT_00468b50,&local_30,0x10,0x800);
  }
  return;
}

