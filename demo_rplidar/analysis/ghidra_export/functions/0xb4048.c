
void FUN_000b4048(int param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1a0b));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"SetRoomInfoToBackups(rooms=",0x1b);
  poVar1 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar1));
  std__operator(poVar1,")");
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  iVar2 = param_2[1];
  iVar3 = *param_2;
  *(undefined4 *)(param_1 + 0xc84) = 1;
  *(int *)(param_1 + 0xc94) = (iVar2 - iVar3 >> 2) * -0x2b1da461;
  FUN_0006caac((int *)((int *)(param_1 + 0xc98)),(int *)(param_2));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

