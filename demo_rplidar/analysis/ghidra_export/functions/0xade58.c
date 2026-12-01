
void FUN_000ade58(int param_1,undefined1 param_2)

{
  ostream *poVar1;
  undefined4 auStack_20 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_20),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x5d1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char
            (poVar1,"Relocation::setRelocationReconstructionMapFlag(),flag=",0x36);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(auStack_20));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xdd4)));
  *(undefined1 *)(param_1 + 0xdd1) = param_2;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xdd4));
  return;
}

