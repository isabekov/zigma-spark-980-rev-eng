
void FUN_001019e0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_444 [1068];
  
  memcpy(auStack_444,param_1,0x42c);
  iVar2 = *(int *)((int)param_1 + 0x3ac);
  iVar4 = *(int *)((int)param_1 + 0x3b0);
  if (iVar2 < 0) {
    while ((iVar2 == *(int *)((int)param_1 + -0x80) && (iVar4 < *(int *)((int)param_1 + -0x7c)))) {
      memcpy(param_1,(void *)((int)param_1 + -0x42c),0x42c);
      param_1 = (void *)((void *)((int)param_1 + -0x42c));
    }
  }
  else {
    iVar1 = (int)param_1 + -0x858;
    while( true ) {
      iVar3 = *(int *)(iVar1 + 0x7d8);
      param_1 = (void *)((void *)(iVar1 + 0x858));
      if (((-1 < iVar3) && (iVar3 <= iVar2)) &&
         ((iVar2 != iVar3 || (*(int *)(iVar1 + 0x7dc) <= iVar4)))) break;
      memcpy(param_1,(void *)(iVar1 + 0x42c),0x42c);
      iVar1 = iVar1 + -0x42c;
    }
  }
  memcpy(param_1,auStack_444,0x42c);
  return;
}

