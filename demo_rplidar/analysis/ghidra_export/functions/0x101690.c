
void FUN_00101690(void *param_1,int param_2,void *param_3)

{
  undefined1 auStack_310 [380];
  int local_194;
  undefined1 auStack_190 [376];
  
  memcpy(&local_194,param_3,0x17c);
  memcpy(param_3,param_1,0x17c);
  memcpy(auStack_310,auStack_190,0x178);
  FUN_001014f0((int)((int)param_1),(int)(0),(int)((param_2 - (int)param_1 >> 2) * -0x2b1da461),(int)(local_194));
  return;
}

