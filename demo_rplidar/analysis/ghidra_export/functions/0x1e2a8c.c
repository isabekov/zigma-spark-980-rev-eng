
void FUN_001e2a8c(float param_1)

{
  bool bVar1;
  
  bVar1 = FUN_001e2318();
  if (bVar1) {
    param_1 = FUN_00029504(3.1415927,param_1);
  }
  DAT_004d417c = ABS(param_1);
  DAT_004d4180 = DAT_004d4104 / 2.0;
  DAT_004d4170 = ((*(float *)&DAT_004d4030) + (*(float *)&DAT_004d4058)) / 2.0;
  DAT_004d4174 = (DAT_004d4034 + (*(float *)&DAT_004d405c)) / 2.0;
  DAT_004d4178 = FUN_001d27f0((*(float *)&DAT_004d4060),-1.5707964);
  DAT_004d416c = 1;
  return;
}

