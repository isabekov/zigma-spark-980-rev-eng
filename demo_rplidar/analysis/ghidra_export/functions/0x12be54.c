
int FUN_0012be54(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = param_1 + 4;
    iVar2 = *(int *)(param_1 + 8);
    do {
      if (*(int *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
    if ((param_1 + 4 != iVar1) && (*(int *)(iVar1 + 0x10) <= *param_2)) goto LAB_0012be82;
  }
  iVar1 = std____throw_out_of_range("map::at");
LAB_0012be82:
  return iVar1 + 0x14;
}

