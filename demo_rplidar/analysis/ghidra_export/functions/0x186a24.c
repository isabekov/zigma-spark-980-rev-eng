
void FUN_00186a24(undefined4 param_1,int param_2,int param_3,int *param_4,int param_5)

{
  void *local_50 [3];
  void *local_44 [3];
  void *local_38 [3];
  void *local_2c [4];
  
  FUN_0017f850((undefined4 *)(local_50),(int *)((int *)(param_2 + 0x34)));
  FUN_0017f850((undefined4 *)(local_44),(int *)((int *)(param_2 + 0x28)));
  FUN_0017f850((undefined4 *)(local_38),(int *)((int *)local_50));
  FUN_0017f850((undefined4 *)(local_2c),(int *)((int *)local_44));
  FUN_001863f0((undefined4)(param_1),(int)(param_3),(int *)((int *)local_38),(int *)((int *)local_2c),(int *)(param_4),(int)(param_5));
  if (local_2c[0] != (void *)0x0) {
    operator_delete(local_2c[0]);
  }
  if (local_38[0] != (void *)0x0) {
    operator_delete(local_38[0]);
  }
  if (local_44[0] != (void *)0x0) {
    operator_delete(local_44[0]);
  }
  if (local_50[0] != (void *)0x0) {
    operator_delete(local_50[0]);
  }
  return;
}

