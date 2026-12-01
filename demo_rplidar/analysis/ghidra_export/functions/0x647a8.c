
void FUN_000647a8(float param_1,undefined4 param_2,char *param_3)

{
  char *local_28 [2];
  char acStack_20 [16];
  
  FUN_0005eac8((uint *)((uint *)local_28),(undefined4)(vsnprintf),(size_t)(0x3a),(char *)("%f"),(undefined1)(SUB81((double)param_1,0)));
  setenv(param_3,local_28[0],1);
  if (local_28[0] != acStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}

