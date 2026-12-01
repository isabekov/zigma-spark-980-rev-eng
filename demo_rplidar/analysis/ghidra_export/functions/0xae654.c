
void FUN_000ae654(undefined4 param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int aiStack_ca70 [12923];
  int iStack_84;
  
  bVar1 = FUN_0004be1c();
  if (!bVar1) {
    return;
  }
  FUN_0018fff0((int *)(aiStack_ca70),(undefined4 *)(param_2),(uint)(0x14));
  if (iStack_84 == 0) {
    std__ostream__write((char *)aiStack_ca70,param_3);
    FUN_00190648((int *)(aiStack_ca70));
  }
  ofstream_vf00((undefined4 *)(aiStack_ca70));
  return;
}

