
void FUN_0002b760(int param_1,float *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint auStack_880 [540];
  
  if (param_4 == 0) {
    return;
  }
  if (param_1 == 0) {
    FUN_001db918();
    return;
  }
  if (param_1 == 1) {
    puVar1 = (undefined4 *)(FUN_0002a2a8());
    FUN_000a31d0((undefined4)(puVar1),(undefined4 *)(param_2),(int)(param_3 / 5),(undefined2 *)((undefined2 *)auStack_880));
    FUN_001db7e0((int)((int)auStack_880),(int)(param_3 / 5));
  }
  else if (param_1 == 2) {
    puVar1 = (undefined4 *)(FUN_0002a2a8());
    FUN_000a33a8((undefined4)(puVar1),(float *)(param_2),(int)(param_3 / 9),(undefined2 *)((undefined2 *)auStack_880));
    FUN_001db87c((int)((int)auStack_880),(int)(param_3 / 9));
  }
  else if (param_1 == 3) {
    FUN_001dbb70();
  }
  else if (param_1 == 4) {
    puVar1 = (undefined4 *)(FUN_0002a2a8());
    FUN_000a359c((undefined4)(puVar1),(float *)(param_2),(uint *)(auStack_880));
    FUN_001db9fc((int)((int)auStack_880),(int)(4));
  }
  return;
}

