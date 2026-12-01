
void FUN_0009c320(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if ((code *)param_1[8] != (code *)0x0) {
      (*(code *)param_1[8])();
      iVar1 = *param_1;
    }
    dlclose(iVar1);
    *param_1 = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
  }
  return;
}

