
void FUN_00101494(void *param_1,int param_2,void *param_3)

{
  undefined1 auStack_870 [1068];
  undefined4 local_444;
  undefined1 auStack_440 [1064];
  
  memcpy(&local_444,param_3,0x42c);
  memcpy(param_3,param_1,0x42c);
  memcpy(auStack_870,auStack_440,0x428);
  FUN_001010f0((int)((int)param_1),(int)(0),(uint)((param_2 - (int)param_1 >> 2) * -0x57403d5d),(undefined4)(local_444));
  return;
}

