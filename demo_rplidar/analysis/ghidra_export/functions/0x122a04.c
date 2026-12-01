
void FUN_00122a04(void *param_1,void *param_2)

{
  undefined1 auStack_444 [1072];
  
  memcpy(auStack_444,param_1,0x42c);
  memcpy(param_1,param_2,0x42c);
  memcpy(param_2,auStack_444,0x42c);
  return;
}

