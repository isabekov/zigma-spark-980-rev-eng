
void FUN_001b6788(int *param_1,int *param_2,int param_3)

{
  runtime_error *prVar1;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];
  
  if (param_3 == 1) {
    FUN_001b65d8((int *)(param_1),(int *)(param_2));
    return;
  }
  prVar1 = (runtime_error *)((runtime_error *)__cxa_allocate_exception(8));
  FUN_001a4508((uint *)((uint *)local_28),
               (char *)("This implementation of message passing cannot return the k-th optimal configuration.")
              );
  FUN_001a554c((runtime_error *)(prVar1),(uint *)((uint *)local_28));
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(prVar1,&DAT_0046479c,RuntimeError_vf00 + 1);
}

