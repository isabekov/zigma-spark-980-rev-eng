
void FUN_000627c4(undefined4 param_1)

{
  ostream *poVar1;
  undefined4 auStack_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_00468b50 != -1) {
    local_24 = 0x19;
    local_20 = 4;
    local_1c = param_1;
    ceres_24f8a8((undefined4 *)(auStack_2c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x4ec));
    poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar1,"hoslam send saving map result msg, result=",0x2a);
    std__ostream___M_insert_unsigned_long((ulong)poVar1);
    ceres_24ff84((undefined4 *)(auStack_2c));
    msgsnd(DAT_00468b50,&local_24,0xc,0x800);
  }
  return;
}

