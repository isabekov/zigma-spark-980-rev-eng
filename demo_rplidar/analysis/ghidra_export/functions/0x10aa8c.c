
void FUN_0010aa8c(int *param_1,void *param_2,char *param_3,void *param_4)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  void *pvVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  size_t sVar9;
  void *local_464;
  size_t local_460;
  int local_45c;
  undefined1 auStack_454 [1072];
  
  if (param_3 == (char *)0x0) {
    return;
  }
  pvVar4 = (void *)((void *)param_1[1]);
  if (param_3 <= (char *)((param_1[2] - (int)pvVar4 >> 2) * -0x57403d5d)) {
    memcpy(auStack_454,param_4,0x42c);
    sVar9 = (int)pvVar4 - (int)param_2;
    pcVar8 = (char *)((char *)(((int)sVar9 >> 2) * -0x57403d5d));
    if (param_3 < pcVar8) {
      sVar9 = (int)param_3 * 0x42c;
      pvVar5 = (void *)((void *)((int)pvVar4 + (int)param_3 * -0x42c));
      pvVar1 = (void *)(pvVar4);
      if (((int)sVar9 >> 2) * -0x57403d5d != 0) {
        memmove(pvVar4,pvVar5,sVar9);
        pvVar1 = (void *)((void *)param_1[1]);
      }
      __n = (int)pvVar5 - (int)param_2;
      param_1[1] = (int)((int)pvVar1 + sVar9);
      if (((int)__n >> 2) * -0x57403d5d != 0) {
        memmove((void *)((int)pvVar4 - __n),param_2,__n);
      }
      pvVar4 = (void *)((void *)(sVar9 + (int)param_2));
      for (; pvVar4 != param_2; param_2 = (void *)((void *)((int)param_2 + 0x42c))) {
        memcpy(param_2,auStack_454,0x42c);
      }
    }
    else {
      pcVar3 = (char *)(param_3 + ((int)sVar9 >> 2) * 0x57403d5d);
      if (pcVar3 == (char *)0x0) {
        pvVar1 = (void *)(pvVar4);
      }
      else {
        pvVar1 = (void *)(pvVar4);
        pcVar6 = (char *)(pcVar3);
        do {
          memcpy(pvVar1,auStack_454,0x42c);
          pcVar6 = (char *)(pcVar6 + -1);
          pvVar1 = (void *)((void *)((int)pvVar1 + 0x42c));
        } while (pcVar6 != (char *)0x0);
        pvVar1 = (void *)((void *)((int)pcVar3 * 0x42c + (int)pvVar4));
      }
      param_1[1] = (int)pvVar1;
      if (pcVar8 != (char *)0x0) {
        memmove(pvVar1,param_2,sVar9);
        pvVar1 = (void *)((void *)param_1[1]);
      }
      param_1[1] = (int)pvVar1 + sVar9;
      if (pvVar4 != param_2) {
        do {
          pvVar1 = (void *)((void *)((int)param_2 + 0x42c));
          memcpy(param_2,auStack_454,0x42c);
          param_2 = (void *)(pvVar1);
        } while (pvVar4 != pvVar1);
        return;
      }
    }
    return;
  }
  pvVar1 = (void *)((void *)*param_1);
  iVar2 = (int)pvVar4 - (int)pvVar1 >> 2;
  pcVar8 = (char *)((char *)(iVar2 * -0x57403d5d));
  if ("  use aggressive saved map" + iVar2 * 0x57403d5d + 0x14 < param_3) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_fill_insert");
  }
  pcVar3 = (char *)(param_3);
  if (param_3 < pcVar8) {
    pcVar3 = (char *)(pcVar8);
  }
  pcVar6 = (char *)(pcVar3 + (int)pcVar8);
  if ("ed map" < pcVar6 || CARRY4((uint)pcVar3,(uint)pcVar8)) {
    sVar9 = (int)param_2 - (int)pvVar1;
    uVar7 = 0xfffffc00;
  }
  else {
    sVar9 = (int)param_2 - (int)pvVar1;
    if (pcVar6 == (char *)0x0) {
      local_464 = (void *)((void *)0x0);
      local_45c = 0;
      local_460 = sVar9;
      goto LAB_0010abf0;
    }
    uVar7 = (int)pcVar6 * 0x42c;
  }
  local_464 = (void *)(operator_new(uVar7));
  pvVar1 = (void *)((void *)*param_1);
  local_45c = (int)local_464 + uVar7;
  pvVar4 = (void *)((void *)param_1[1]);
  local_460 = (int)param_2 - (int)pvVar1;
LAB_0010abf0:
  pvVar5 = (void *)((void *)(sVar9 + (int)local_464));
  pcVar8 = (char *)(param_3);
  do {
    memcpy(pvVar5,param_4,0x42c);
    pcVar8 = (char *)(pcVar8 + -1);
    pvVar5 = (void *)((void *)((int)pvVar5 + 0x42c));
  } while (pcVar8 != (char *)0x0);
  if (((int)local_460 >> 2) * -0x57403d5d != 0) {
    memmove(local_464,pvVar1,local_460);
  }
  sVar9 = (int)pvVar4 - (int)param_2;
  pvVar4 = (void *)((void *)((int)param_3 * 0x42c + local_460 + (int)local_464));
  if (((int)sVar9 >> 2) * -0x57403d5d != 0) {
    memcpy(pvVar4,param_2,sVar9);
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *param_1 = (int)local_464;
  param_1[1] = (int)pvVar4 + sVar9;
  param_1[2] = local_45c;
  return;
}

