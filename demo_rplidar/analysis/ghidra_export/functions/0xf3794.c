
void FUN_000f3794(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint __n;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (param_3 == 0) {
      return;
    }
    while( true ) {
      bVar1 = FUN_000f2a00();
      if (bVar1) {
        return;
      }
      __n = 0x200 - param_1[1];
      if (param_3 <= __n) {
        __n = param_3;
      }
      param_3 = param_3 - __n;
      memcpy((void *)(param_1[1] + *param_1 + 4),(void *)(param_2 + iVar3),__n);
      iVar2 = param_1[1];
      iVar3 = iVar3 + __n;
      param_1[1] = __n + iVar2;
      if (__n + iVar2 != 0x200) break;
      FUN_000f30dc((char *)(&DAT_004a595c),(byte)(0x1a),(undefined4)(*param_1));
      *(int *)*param_1 = *(int *)*param_1 + 1;
      param_1[1] = 0;
      if (param_3 == 0) {
        return;
      }
    }
  } while( true );
}

