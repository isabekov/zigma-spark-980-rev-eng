
void FUN_00103b6c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_124 [260];
  
  FUN_000f30d4();
  iVar1 = param_2[1];
  if (*param_2 != iVar1) {
    iVar2 = *param_2;
    do {
      iVar3 = iVar2 + 0x42c;
      memcpy(auStack_124,(void *)(iVar2 + 4),0x104);
      FUN_000f30d4();
      iVar2 = iVar3;
    } while (iVar1 != iVar3);
  }
  return;
}

