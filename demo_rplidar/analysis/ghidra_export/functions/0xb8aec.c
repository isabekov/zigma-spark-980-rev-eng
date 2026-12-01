
void FUN_000b8aec(int param_1)

{
  ostream *poVar1;
  undefined4 auStack_28 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xf90));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std__operator(poVar1," wrong_map_reset, begin");
  ceres_24ff84((undefined4 *)(auStack_28));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x4708)));
  *(undefined1 *)(param_1 + 0xbd4) = 0;
  *(undefined4 *)(param_1 + 0xbcc) = *(undefined4 *)(param_1 + 0xbc8);
  *(undefined4 *)(param_1 + 0xbd8) = 0;
  *(undefined4 *)(param_1 + 0xbdc) = 0;
  FUN_000b8a04((undefined4)(param_1),(void *)((void *)(param_1 + 0x5e0)),(int)(param_1 + 0x670),(int *)((int *)(param_1 + 0x688)),
               (undefined4 *)((undefined4 *)(param_1 + 0xb34)),(undefined4 *)((undefined4 *)(param_1 + 0xb78)),
               (undefined4 *)((undefined4 *)(param_1 + 3000)));
  *(undefined1 *)(param_1 + 0xbe0) = 0;
  *(undefined4 *)(param_1 + 0xbe8) = 0;
  *(undefined4 *)(param_1 + 0xbec) = 0;
  *(undefined4 *)(param_1 + 0xbf0) = 0;
  *(undefined4 *)(param_1 + 0xbf4) = 0;
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0xf97));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std__operator(poVar1," wrong_map_reset, end");
  ceres_24ff84((undefined4 *)(auStack_28));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4708));
  return;
}

