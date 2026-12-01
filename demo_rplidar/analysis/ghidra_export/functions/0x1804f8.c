
int FUN_001804f8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = param_1 + 4;
  iVar3 = iVar2;
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = param_2[1];
    iVar1 = *(int *)(param_1 + 8);
    iVar6 = iVar2;
    do {
      while ((iVar4 = iVar1, iVar5 <= *(int *)(iVar4 + 0x14) &&
             ((*(int *)(iVar4 + 0x14) != iVar5 || (*param_2 <= *(int *)(iVar4 + 0x10)))))) {
        iVar1 = *(int *)(iVar4 + 8);
        iVar6 = iVar4;
        if (*(int *)(iVar4 + 8) == 0) goto LAB_00180514;
      }
      iVar1 = *(int *)(iVar4 + 0xc);
    } while (*(int *)(iVar4 + 0xc) != 0);
LAB_00180514:
    if ((((iVar6 != iVar2) && (*(int *)(iVar6 + 0x14) <= iVar5)) &&
        (iVar3 = iVar6, *(int *)(iVar6 + 0x14) == iVar5)) &&
       (iVar3 = iVar2, *(int *)(iVar6 + 0x10) <= *param_2)) {
      iVar3 = iVar6;
    }
  }
  return iVar3;
}

