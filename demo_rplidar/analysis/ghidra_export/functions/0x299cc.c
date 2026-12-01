
void FUN_000299cc(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  undefined4 auStack_20 [2];
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x7c));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  ceres_24f8a8((undefined4 *)(auStack_20),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/laser_adapter.h"),(undefined4)(0xe6));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_20)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"clear ranges ",0xd);
  std__ostream___M_insert_unsigned_long((ulong)poVar4);
  ceres_24ff84((undefined4 *)(auStack_20));
  puVar1 = (undefined4 *)((undefined4 *)(param_1 + 0x70));
  puVar2 = (undefined4 *)((void *)*puVar1);
  while (puVar2 != puVar1) {
    puVar5 = (undefined4 *)((undefined4 *)*puVar2);
    operator_delete(puVar2);
    puVar2 = (undefined4 *)(puVar5);
  }
  *(undefined4 **)(param_1 + 0x70) = (undefined4 *)(puVar1);
  *(undefined4 **)(param_1 + 0x74) = (undefined4 *)(puVar1);
  *(undefined4 *)(param_1 + 0x78) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7c));
  return;
}

