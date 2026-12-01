
char FUN_001f85c4(float *param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  char local_11;
  
  if (((ushort)(*(ushort *)&DAT_004d17bc) & 0x3e0) == 0xa0) {
    fVar1 = FUN_001f796c();
    fVar2 = FUN_001f791c();
    local_11 = FUN_001f72e8(1.2217306,1.5707964,fVar1,fVar2,(float *)(param_1),(float *)(param_2),(char)(param_3));
  }
  else {
    fVar1 = FUN_001f79bc();
    local_11 = FUN_001f7490(fVar1,1.2217306,1.5707964,(float *)(param_1),(float *)(param_2),(char)(param_3));
  }
  return local_11;
}

