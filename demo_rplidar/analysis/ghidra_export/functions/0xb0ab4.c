
void FUN_000b0ab4(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  if (param_2 == 0) {
    puVar1 = (undefined1 *)(FUN_00060c94());
    FUN_0017246c((int)((int)puVar1));
    FUN_000b0a48((int)(param_1));
    FUN_000ad0b4((uint *)((uint *)local_30),(char *)(""));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xcf4)));
    std____cxx11__string___M_assign((string *)(param_1 + 0xcdc));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcf4));
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
  }
  FUN_000adadc();
  return;
}

