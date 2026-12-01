
void FUN_000edff8(int param_1,undefined4 *param_2)

{
  pthread_mutex_t *ppVar1;
  
  FUN_000f38a0((pthread_mutex_t *)(*(pthread_mutex_t **)(param_1 + 8)));
  ppVar1 = (pthread_mutex_t *)(*(pthread_mutex_t **)(param_1 + 8));
  *(undefined1 *)((int)ppVar1 + 0x1c) = 1;
  FUN_000f38d8((pthread_mutex_t *)(ppVar1));
  (**(code **)(**(int **)(param_1 + 4) + 8))(*(int **)(param_1 + 4),param_2);
                    /* WARNING: Could not recover jumptable at 0x000ee022. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_2)(param_2);
  return;
}

