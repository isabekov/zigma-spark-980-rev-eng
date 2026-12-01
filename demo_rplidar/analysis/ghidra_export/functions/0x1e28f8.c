
void FUN_001e28f8(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  
  DAT_004d4138 = (*(undefined4 *)&DAT_004d4030);
  DAT_004d413c = (*(undefined4 *)&DAT_004d4034);
  fVar3 = FUN_00029504(ABS((*(float *)&DAT_004d4038)),1.5707964);
  if (0.017 <= ABS(fVar3)) {
    DAT_004d4144 = DAT_004d4048;
    puVar2 = (undefined4 *)((undefined4 *)FUN_001dfe44());
    DAT_004d4140 = *puVar2;
  }
  else {
    puVar1 = (undefined1 *)(FUN_001dfe44());
    DAT_004d4144 = *(undefined4 *)(puVar1 + 4);
    DAT_004d4140 = DAT_004d4044;
  }
  DAT_004d4148 = 1;
  return;
}

