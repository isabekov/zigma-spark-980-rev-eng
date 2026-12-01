
int FUN_000af0f0(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd4c)));
  iVar1 = FUN_000a49b8((int)(param_1 + 0xc40),(undefined4)(extraout_r1),(undefined4)(extraout_r2),(undefined4)(extraout_r3));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return iVar1;
}

