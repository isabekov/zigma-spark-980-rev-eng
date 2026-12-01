
void FUN_00198b40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x54));
  if (iVar1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
  FUN_0001bd58((uint *)((uint *)local_30));
  FUN_00197b44((undefined4 *)(puVar2),(undefined4 *)(local_30),(undefined4)(0x40a),(int)(iVar1));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&DAT_0046477c,IOException_vf00 + 1);
}

