
char FUN_001f72e8(float param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,char param_7)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = FUN_001fb9d0((float *)(param_5),(float *)(param_6));
  fVar3 = FUN_001f7090((float *)(param_5),(float *)(param_6));
  fVar4 = FUN_00029504(fVar3,param_6[2]);
  fVar3 = FUN_001d27f0(fVar3,3.1415927);
  fVar3 = FUN_00029504(fVar3,param_5[2]);
  if (param_7 != '\0') {
    fVar5 = FUN_00029504(param_5[2],param_6[2]);
    fVar6 = FUN_001f70dc(fVar3,param_3,param_4);
    if (((param_2 <= ABS(fVar3)) || (ABS(fVar6) <= fVar2)) || (param_1 <= ABS(fVar4))) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    if (cVar1 != '\0') {
      DAT_004d62a0 = fVar5;
    }
    return cVar1;
  }
  fVar3 = FUN_001f70dc(fVar3,param_3,param_4);
  if ((ABS(fVar3) <= fVar2) || (param_1 <= ABS(fVar4))) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 == '\0') {
    return '\0';
  }
  DAT_004d62a0 = fVar4;
  return cVar1;
}

