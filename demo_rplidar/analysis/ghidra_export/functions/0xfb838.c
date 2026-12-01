
void FUN_000fb838(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  size_t sVar6;
  void *pvVar7;
  
  if (param_2 != param_1 + 3) {
    iVar3 = param_2[1];
    pvVar7 = (void *)((void *)*param_2);
    pvVar5 = (void *)((void *)param_1[3]);
    sVar6 = iVar3 - (int)pvVar7;
    uVar4 = (int)sVar6 >> 2;
    if ((uint)(param_1[5] - (int)pvVar5 >> 2) < uVar4) {
      pvVar1 = (void *)((void *)0x0);
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) goto LAB_000fbb40;
        pvVar1 = (void *)(operator_new(sVar6));
        pvVar5 = (void *)((void *)param_1[3]);
        if (uVar4 != 0) {
          memmove(pvVar1,pvVar7,sVar6);
        }
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      iVar3 = sVar6 + (int)pvVar1;
      param_1[3] = (int)pvVar1;
      param_1[5] = iVar3;
    }
    else {
      pvVar1 = (void *)((void *)param_1[4]);
      sVar2 = (int)pvVar1 - (int)pvVar5;
      if ((uint)((int)sVar2 >> 2) < uVar4) {
        if ((int)sVar2 >> 2 != 0) {
          memmove(pvVar5,pvVar7,sVar2);
          pvVar1 = (void *)((void *)param_1[4]);
          pvVar5 = (void *)((void *)param_1[3]);
          pvVar7 = (void *)((void *)*param_2);
          iVar3 = param_2[1];
          sVar2 = (int)pvVar1 - (int)pvVar5;
        }
        uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
        if (uVar4 >> 2 != 0) {
          memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
          pvVar5 = (void *)((void *)param_1[3]);
        }
      }
      else if (uVar4 != 0) {
        memmove(pvVar5,pvVar7,sVar6);
        iVar3 = sVar6 + param_1[3];
        goto LAB_000fb88c;
      }
      iVar3 = sVar6 + (int)pvVar5;
    }
LAB_000fb88c:
    param_1[4] = iVar3;
  }
  if (param_3 != param_1 + 6) {
    iVar3 = param_3[1];
    pvVar7 = (void *)((void *)*param_3);
    pvVar5 = (void *)((void *)param_1[6]);
    sVar6 = iVar3 - (int)pvVar7;
    uVar4 = (int)sVar6 >> 2;
    if ((uint)(param_1[8] - (int)pvVar5 >> 2) < uVar4) {
      pvVar1 = (void *)((void *)0x0);
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) goto LAB_000fbb40;
        pvVar1 = (void *)(operator_new(sVar6));
        pvVar5 = (void *)((void *)param_1[6]);
        if (uVar4 != 0) {
          memmove(pvVar1,pvVar7,sVar6);
        }
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      iVar3 = sVar6 + (int)pvVar1;
      param_1[6] = (int)pvVar1;
      param_1[8] = iVar3;
    }
    else {
      pvVar1 = (void *)((void *)param_1[7]);
      sVar2 = (int)pvVar1 - (int)pvVar5;
      if ((uint)((int)sVar2 >> 2) < uVar4) {
        if ((int)sVar2 >> 2 != 0) {
          memmove(pvVar5,pvVar7,sVar2);
          pvVar1 = (void *)((void *)param_1[7]);
          pvVar5 = (void *)((void *)param_1[6]);
          pvVar7 = (void *)((void *)*param_3);
          iVar3 = param_3[1];
          sVar2 = (int)pvVar1 - (int)pvVar5;
        }
        uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
        if (uVar4 >> 2 == 0) {
LAB_000fb8ce:
          iVar3 = sVar6 + (int)pvVar5;
        }
        else {
          memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
          iVar3 = sVar6 + param_1[6];
        }
      }
      else {
        if (uVar4 == 0) goto LAB_000fb8ce;
        memmove(pvVar5,pvVar7,sVar6);
        iVar3 = sVar6 + param_1[6];
      }
    }
    param_1[7] = iVar3;
  }
  if (param_4 != param_1 + 9) {
    iVar3 = param_4[1];
    pvVar7 = (void *)((void *)*param_4);
    pvVar5 = (void *)((void *)param_1[9]);
    sVar6 = iVar3 - (int)pvVar7;
    uVar4 = (int)sVar6 >> 2;
    if ((uint)(param_1[0xb] - (int)pvVar5 >> 2) < uVar4) {
      pvVar1 = (void *)((void *)0x0);
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) goto LAB_000fbb40;
        pvVar1 = (void *)(operator_new(sVar6));
        pvVar5 = (void *)((void *)param_1[9]);
        if (uVar4 != 0) {
          memmove(pvVar1,pvVar7,sVar6);
        }
      }
      if (pvVar5 != (void *)0x0) {
        operator_delete(pvVar5);
      }
      iVar3 = sVar6 + (int)pvVar1;
      param_1[9] = (int)pvVar1;
      param_1[0xb] = iVar3;
    }
    else {
      pvVar1 = (void *)((void *)param_1[10]);
      sVar2 = (int)pvVar1 - (int)pvVar5;
      if ((uint)((int)sVar2 >> 2) < uVar4) {
        if ((int)sVar2 >> 2 != 0) {
          memmove(pvVar5,pvVar7,sVar2);
          pvVar1 = (void *)((void *)param_1[10]);
          pvVar5 = (void *)((void *)param_1[9]);
          pvVar7 = (void *)((void *)*param_4);
          iVar3 = param_4[1];
          sVar2 = (int)pvVar1 - (int)pvVar5;
        }
        uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
        if (uVar4 >> 2 == 0) {
LAB_000fb912:
          iVar3 = sVar6 + (int)pvVar5;
        }
        else {
          memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
          iVar3 = sVar6 + param_1[9];
        }
      }
      else {
        if (uVar4 == 0) goto LAB_000fb912;
        memmove(pvVar5,pvVar7,sVar6);
        iVar3 = sVar6 + param_1[9];
      }
    }
    param_1[10] = iVar3;
  }
  if (param_1 == param_5) {
    return;
  }
  iVar3 = param_5[1];
  pvVar7 = (void *)((void *)*param_5);
  pvVar5 = (void *)((void *)*param_1);
  sVar6 = iVar3 - (int)pvVar7;
  uVar4 = (int)sVar6 >> 2;
  if ((uint)(param_1[2] - (int)pvVar5 >> 2) < uVar4) {
    pvVar1 = (void *)((void *)0x0);
    if (uVar4 != 0) {
      if (0x3fffffff < uVar4) {
LAB_000fbb40:
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar1 = (void *)(operator_new(sVar6));
      pvVar5 = (void *)((void *)*param_1);
      if (uVar4 != 0) {
        memmove(pvVar1,pvVar7,sVar6);
      }
    }
    if (pvVar5 != (void *)0x0) {
      operator_delete(pvVar5);
    }
    iVar3 = sVar6 + (int)pvVar1;
    *param_1 = (int)pvVar1;
    param_1[2] = iVar3;
  }
  else {
    pvVar1 = (void *)((void *)param_1[1]);
    sVar2 = (int)pvVar1 - (int)pvVar5;
    if ((uint)((int)sVar2 >> 2) < uVar4) {
      if ((int)sVar2 >> 2 != 0) {
        memmove(pvVar5,pvVar7,sVar2);
        pvVar1 = (void *)((void *)param_1[1]);
        pvVar5 = (void *)((void *)*param_1);
        pvVar7 = (void *)((void *)*param_5);
        iVar3 = param_5[1];
        sVar2 = (int)pvVar1 - (int)pvVar5;
      }
      uVar4 = iVar3 - (int)(sVar2 + (int)pvVar7);
      if (uVar4 >> 2 != 0) {
        memmove(pvVar1,(void *)(sVar2 + (int)pvVar7),uVar4);
        iVar3 = sVar6 + *param_1;
        goto LAB_000fb950;
      }
    }
    else if (uVar4 != 0) {
      memmove(pvVar5,pvVar7,sVar6);
      iVar3 = sVar6 + *param_1;
      goto LAB_000fb950;
    }
    iVar3 = sVar6 + (int)pvVar5;
  }
LAB_000fb950:
  param_1[1] = iVar3;
  return;
}

