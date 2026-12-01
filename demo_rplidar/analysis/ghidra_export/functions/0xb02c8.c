
/* WARNING: Removing unreachable block (ram,0x000b0314) */

void FUN_000b02c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_3 + 0x46f0)));
  *(undefined4 *)(param_3 + 0x46dc) = param_1;
  *(undefined4 *)(param_3 + 0x46e0) = param_2;
  lVar1 = FUN_0004be44();
  *(longlong *)(param_3 + 0x46e8) = lVar1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x46f0));
  return;
}

