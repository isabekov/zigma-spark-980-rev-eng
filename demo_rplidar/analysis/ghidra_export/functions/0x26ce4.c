
void FUN_00026ce4(int param_1)

{
  char acStack_48 [64];
  
  FUN_0004be64((int)(3000));
  sprintf(acStack_48,"renice -18 %d\n",param_1);
  system(acStack_48);
  return;
}

