
void FUN_0019d308(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 + (*(int *)&DAT_004d1238);
  iVar2 = DAT_004d1240 * 0x208;
  (*(int *)&DAT_004d1238) = iVar1;
  *(undefined4 *)(&DAT_004cfde8 + iVar2) = 2;
  *(int *)(&DAT_004cfdec + iVar2) = iVar1;
  return;
}

