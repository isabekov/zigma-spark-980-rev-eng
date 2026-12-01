
void FUN_000b8c0c(int param_1)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd34)));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  FUN_000ad0b4((uint *)((uint *)local_50),(char *)("Relocation::DeleteInfo begin"));
  FUN_0004ad6c((undefined4 *)(local_50));
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  *(undefined1 *)(param_1 + 0x56d) = 0;
  *(undefined1 *)(param_1 + 0x56e) = 0;
  *(undefined1 *)(param_1 + 0x4754) = 0;
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x554)));
  FUN_000b8a04((undefined4)(param_1),(void *)((void *)param_1),(int)(param_1 + 0x90),(int *)((int *)(param_1 + 0xa8)),
               (undefined4 *)((undefined4 *)(param_1 + 0xc40)),(undefined4 *)((undefined4 *)(param_1 + 0xc84)),
               (undefined4 *)((undefined4 *)(param_1 + 0xcb4)));
  FUN_000b8aec((int)(param_1));
  *(undefined4 *)(param_1 + 0xe14) = 0;
  *(undefined4 *)(param_1 + 0xe10) = 0;
  *(undefined4 *)(param_1 + 0xe0c) = 0;
  *(undefined4 *)(param_1 + 0xe08) = 0;
  *(undefined4 *)(param_1 + 0xca4) = 0;
  *(undefined4 *)(param_1 + 0xca8) = 0;
  *(undefined4 *)(param_1 + 0xcac) = 0;
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  *(undefined4 *)(param_1 + 0x47c4) = 0;
  FUN_000ad0b4((uint *)((uint *)local_38),(char *)("Relocation::DeleteInfo end"));
  FUN_0004ad6c((undefined4 *)(local_38));
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  return;
}

