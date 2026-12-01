
void FUN_00198c90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
  FUN_0001bd58((uint *)((uint *)local_30));
  FUN_00197b44((undefined4 *)(puVar2),(undefined4 *)(local_30),(undefined4)(0x425),(int)(iVar1));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&DAT_0046477c,IOException_vf00 + 1);
}

