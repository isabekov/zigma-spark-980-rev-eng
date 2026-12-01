
void FUN_0010f144(int *param_1,void *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  void *pvVar9;
  size_t __n;
  size_t sVar10;
  void *pvVar11;
  int local_30;
  
  if (param_4 == param_3) {
    return;
  }
  pvVar1 = (void *)((void *)param_1[1]);
  sVar5 = (int)param_4 - (int)param_3;
  pcVar4 = (char *)((char *)(((int)sVar5 >> 2) * -0x57403d5d));
  if (pcVar4 <= (char *)((param_1[2] - (int)pvVar1 >> 2) * -0x57403d5d)) {
    sVar10 = (int)pvVar1 - (int)param_2;
    pcVar8 = (char *)((char *)(((int)sVar10 >> 2) * -0x57403d5d));
    pvVar11 = (void *)(param_2);
    if (pcVar4 < pcVar8) {
      pvVar9 = (void *)((void *)((int)pvVar1 - sVar5));
      if (pcVar4 == (char *)0x0) {
        sVar10 = (int)pvVar9 - (int)param_2;
        param_1[1] = (int)pvVar1 + sVar5;
        if (((int)sVar10 >> 2) * -0x57403d5d == 0) {
          return;
        }
        pvVar11 = (void *)((void *)((int)pvVar1 - sVar10));
        param_3 = (void *)(param_2);
        sVar5 = sVar10;
      }
      else {
        sVar10 = (int)pvVar9 - (int)param_2;
        pvVar1 = (void *)(memmove(pvVar1,pvVar9,sVar5));
        param_1[1] = param_1[1] + sVar5;
        if (((int)sVar10 >> 2) * -0x57403d5d != 0) {
          memmove((void *)((int)pvVar1 - sVar10),param_2,sVar10);
        }
      }
    }
    else {
      sVar5 = (int)param_4 - (int)((int)param_3 + sVar10);
      if (((int)sVar5 >> 2) * -0x57403d5d != 0) {
        memmove(pvVar1,(void *)((int)param_3 + sVar10),sVar5);
        pvVar1 = (void *)((void *)param_1[1]);
      }
      pvVar1 = (void *)((void *)((int)(pcVar4 + ((int)sVar10 >> 2) * 0x57403d5d) * 0x42c + (int)pvVar1));
      param_1[1] = (int)pvVar1;
      if (pcVar8 == (char *)0x0) {
        param_1[1] = (int)pvVar1 + sVar10;
        return;
      }
      memmove(pvVar1,param_2,sVar10);
      param_1[1] = param_1[1] + sVar10;
      sVar5 = sVar10;
    }
    memmove(pvVar11,param_3,sVar5);
    return;
  }
  pvVar11 = (void *)((void *)*param_1);
  iVar2 = (int)pvVar1 - (int)pvVar11 >> 2;
  pcVar8 = (char *)((char *)(iVar2 * -0x57403d5d));
  if ("  use aggressive saved map" + iVar2 * 0x57403d5d + 0x14 < pcVar4) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  pcVar3 = (char *)(pcVar4);
  if (pcVar4 < pcVar8) {
    pcVar3 = (char *)(pcVar8);
  }
  pcVar6 = (char *)(pcVar8 + (int)pcVar3);
  if ("ed map" < pcVar6 || CARRY4((uint)pcVar8,(uint)pcVar3)) {
    uVar7 = 0xfffffc00;
  }
  else {
    if (pcVar6 == (char *)0x0) {
      pvVar9 = (void *)((void *)0x0);
      local_30 = 0;
      goto LAB_0010f244;
    }
    uVar7 = (int)pcVar6 * 0x42c;
  }
  pvVar9 = (void *)(operator_new(uVar7));
  pvVar11 = (void *)((void *)*param_1);
  pvVar1 = (void *)((void *)param_1[1]);
  local_30 = (int)pvVar9 + uVar7;
LAB_0010f244:
  sVar10 = (int)param_2 - (int)pvVar11;
  if (((int)sVar10 >> 2) * -0x57403d5d != 0) {
    pvVar9 = (void *)(memmove(pvVar9,pvVar11,sVar10));
  }
  if (pcVar4 != (char *)0x0) {
    memcpy((void *)(sVar10 + (int)pvVar9),param_3,sVar5);
  }
  __n = (int)pvVar1 - (int)param_2;
  pvVar1 = (void *)((void *)((int)(sVar10 + (int)pvVar9) + sVar5));
  if (((int)__n >> 2) * -0x57403d5d != 0) {
    memcpy(pvVar1,param_2,__n);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)pvVar9;
  param_1[1] = (int)pvVar1 + __n;
  param_1[2] = local_30;
  return;
}

