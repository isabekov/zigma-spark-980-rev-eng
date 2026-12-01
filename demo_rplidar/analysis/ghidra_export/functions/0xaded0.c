
undefined1 FUN_000aded0(int param_1)

{
  undefined1 uVar1;
  ostream *poVar2;
  undefined4 auStack_18 [2];
  
  ceres_24f8a8((undefined4 *)(auStack_18),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x5d8));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_18)));
  std____ostream_insert_char_std__char_traits_char
            (poVar2,"Relocation::getRelocationReconstructionMapFlag(),flag=",0x36);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(auStack_18));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xdd4)));
  uVar1 = *(undefined1 *)(param_1 + 0xdd1);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xdd4));
  return uVar1;
}

