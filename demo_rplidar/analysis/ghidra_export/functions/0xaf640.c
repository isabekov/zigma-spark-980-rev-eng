
undefined4 * FUN_000af640(undefined4 *param_1,int param_2)

{
  ostream *poVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  undefined4 auStack_28 [2];
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_2 + 0xd4c)));
  ceres_24f8a8((undefined4 *)(auStack_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x1a06));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"GetRoomInfoFromBackups,rooms=",0x1d);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_28));
  uVar2 = *(undefined4 *)(param_2 + 0xc88);
  uVar3 = *(undefined4 *)(param_2 + 0xc8c);
  uVar4 = *(undefined4 *)(param_2 + 0xc90);
  uVar6 = *(int *)(param_2 + 0xc9c) - *(int *)(param_2 + 0xc98);
  *param_1 = *(undefined4 *)(param_2 + 0xc84);
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  uVar5 = ((int)uVar6 >> 2) * -0x2b1da461;
  param_1[4] = *(undefined4 *)(param_2 + 0xc94);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  __dest = (void *)((void *)0x0);
  if (uVar5 != 0) {
    if (0xac7691 < uVar5) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    __dest = (void *)(operator_new(uVar6));
  }
  param_1[5] = __dest;
  param_1[7] = uVar6 + (int)__dest;
  param_1[6] = __dest;
  __n = *(int *)(param_2 + 0xc9c) - (int)*(void **)(param_2 + 0xc98);
  if (((int)__n >> 2) * -0x2b1da461 != 0) {
    __dest = (void *)(memmove(__dest,*(void **)(param_2 + 0xc98),__n));
  }
  param_1[6] = (int)__dest + __n;
  pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0xd4c));
  return (undefined4 *)(param_1);
}

