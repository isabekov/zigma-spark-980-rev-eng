
void * FUN_0001d254(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  uint __n;
  void *local_3c;
  uint local_38;
  int local_34;
  undefined4 local_28;
  code *pcStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  
  memset(&local_3c,0,0x24);
  local_3c = (void *)(*DAT_0003f610)(0x100);
  local_38 = 0x100;
  pcStack_1c = DAT_0003f618;
  pcStack_20 = DAT_0003f614;
  pcStack_24 = DAT_0003f610;
  local_28 = param_2;
  if ((local_3c != (void *)0x0) && (iVar1 = FUN_0001cef8(param_1,&local_3c), iVar1 != 0)) {
    FUN_0001ccd2(&local_3c);
    if (DAT_0003f618 == (code *)0x0) {
      pvVar2 = (void *)(*DAT_0003f610)(local_34 + 1);
      if (pvVar2 != (void *)0x0) {
        __n = local_34 + 1U;
        if (local_38 <= local_34 + 1U) {
          __n = local_38;
        }
        memcpy(pvVar2,local_3c,__n);
        *(undefined1 *)((int)pvVar2 + local_34) = 0;
        (*DAT_0003f614)(local_3c);
        return pvVar2;
      }
    }
    else {
      pvVar2 = (void *)(*DAT_0003f618)(local_3c,local_34 + 1);
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
    }
  }
  if (local_3c != (void *)0x0) {
    (*DAT_0003f614)(local_3c);
  }
  return (void *)0x0;
}

